"""Lossless (stream-copy) cutting and joining. Nothing is decoded or re-encoded.

Model
-----
A *keep range* is ``[S, E)`` in video pts where ``S`` is a keyframe and ``E`` is the next segment
boundary keyframe (or ``None`` = end of file). Video packets are copied in decode order from the
keyframe packet ``S`` up to (not including) the keyframe packet ``E``. Packets whose pts fall
outside ``[S, E)`` are open-GOP "leading pictures" that reference frames outside the range; they
are dropped so the output never contains undecodable frames.

Audio / subtitle packets are kept when their start time lies in ``[S, E)`` (seconds). Each kept
range is shifted so it starts where the previous one ended, keeping all streams in sync.
"""
from __future__ import annotations

import os
import threading
from dataclasses import dataclass, field
from fractions import Fraction
from typing import Callable, Optional, Sequence

import av

from .bitstream import hevc_cra_to_bla, nal_length_size
from .h264 import H264Renumberer
from .media import KeyframeLocator, MediaInfo, packet_ts

# extension -> (ffmpeg muxer, friendly name)
CONTAINERS: dict[str, tuple[str, str]] = {
    ".mkv": ("matroska", "Matroska (MKV) - holds every codec"),
    ".mp4": ("mp4", "MPEG-4 (MP4)"),
    ".mov": ("mov", "QuickTime (MOV)"),
    ".m4v": ("mp4", "MPEG-4 (M4V)"),
    ".ts": ("mpegts", "MPEG transport stream (TS)"),
    ".m2ts": ("mpegts", "Blu-ray transport stream (M2TS)"),
    ".mts": ("mpegts", "AVCHD transport stream (MTS)"),
    ".trp": ("mpegts", "Transport stream (TRP)"),
    ".mpg": ("vob", "MPEG program stream (MPG)"),
    ".vob": ("vob", "DVD program stream (VOB)"),
    ".webm": ("webm", "WebM"),
    ".avi": ("avi", "AVI"),
    ".flv": ("flv", "Flash video (FLV)"),
}

SNAP_EXPAND = "expand"  # never lose wanted frames (may include a little extra)
SNAP_SHRINK = "shrink"  # never include unwanted frames (may drop a little)


class ExportCancelled(Exception):
    pass


class ExportError(Exception):
    pass


@dataclass
class KeepRange:
    start: int  # keyframe pts
    end: Optional[int]  # keyframe pts (exclusive) or None = until end of file


@dataclass
class ExportResult:
    outputs: list[str]
    warnings: list[str] = field(default_factory=list)
    duration: float = 0.0


# --------------------------------------------------------------------------------------------
# planning
# --------------------------------------------------------------------------------------------
def snap_ranges(locator: KeyframeLocator, info: MediaInfo, wanted: Sequence[tuple[int, int]],
                policy: str = SNAP_EXPAND) -> tuple[list[KeepRange], list[str]]:
    """Convert wanted frame ranges ``[(in_pts, out_pts_inclusive), ...]`` into keyframe-aligned ranges."""
    out: list[KeepRange] = []
    warnings: list[str] = []
    fd = info.frame_dur
    for a, b in sorted(wanted):
        if b < a:
            a, b = b, a
        if policy == SNAP_SHRINK:
            le, gt = locator.neighbors(a)
            s = a if le == a else gt
            # last keyframe that is <= the frame right after b
            le_b, gt_b = locator.neighbors(b)
            e = gt_b if (gt_b is not None and gt_b <= b + fd + fd // 2) else le_b
            if s is None or (e is not None and e <= s):
                warnings.append(f"Segment {info.pts_to_sec(a):.3f}s - {info.pts_to_sec(b):.3f}s contains no "
                                f"complete GOP and was skipped (use 'expand' snapping or widen it).")
                continue
        else:
            s, _ = locator.neighbors(a)
            if s is None:
                s = a
            _, e = locator.neighbors(b)  # first keyframe after the out frame; None = EOF
        out.append(KeepRange(s, e))
    # merge overlaps / touching ranges
    out.sort(key=lambda r: r.start)
    merged: list[KeepRange] = []
    for r in out:
        if merged and (merged[-1].end is None or r.start <= merged[-1].end):
            last = merged[-1]
            if last.end is not None and (r.end is None or r.end > last.end):
                last.end = r.end
            continue
        merged.append(KeepRange(r.start, r.end))
    return merged, warnings


def invert_ranges(info: MediaInfo, remove: Sequence[tuple[int, int]], frame_le, frame_gt) -> list[tuple[int, int]]:
    """Turn frame ranges to *remove* into frame ranges to *keep* (inclusive pts pairs).

    ``frame_le``/``frame_gt`` map a pts to the previous/next frame pts (may return None).
    """
    keep: list[tuple[int, int]] = []
    cur = info.origin_pts
    end_of_file = info.end_pts + 10**12  # "infinity": the snapper turns it into EOF
    for a, b in sorted(remove):
        if b < a:
            a, b = b, a
        if a > cur:
            prev = frame_le(a - 1)
            if prev is not None and prev >= cur:
                keep.append((cur, prev))
        nxt = frame_gt(b)
        if nxt is None:
            cur = None
            break
        cur = max(cur, nxt)
    if cur is not None:
        keep.append((cur, end_of_file))
    return keep


# --------------------------------------------------------------------------------------------
# muxing
# --------------------------------------------------------------------------------------------
def container_for(path: str) -> str:
    ext = os.path.splitext(path)[1].lower()
    if ext not in CONTAINERS:
        raise ExportError(f"Unsupported output extension '{ext}'. Use one of: {', '.join(CONTAINERS)}")
    return CONTAINERS[ext][0]


class _Muxer:
    """Wraps an output container; keeps per-stream timestamp state monotonic."""

    def __init__(self, path: str, inp, stream_ids: Sequence[int], warnings: list[str]):
        self.path = path
        fmt = container_for(path)
        try:
            self.out = av.open(path, "w", format=fmt)
        except Exception as e:
            raise ExportError(f"Cannot create output file:\n{e}") from e
        self.map: dict[int, object] = {}
        self.last_dts: dict[int, int] = {}
        self.warnings = warnings
        try:
            self.out.metadata.update({k: v for k, v in (inp.metadata or {}).items()
                                      if k.lower() not in ("duration", "encoder")})
        except Exception:
            pass
        for sid in stream_ids:
            s = inp.streams[sid]
            try:
                o = _add_copy_stream(self.out, s)
            except Exception as e:
                warnings.append(f"Stream #{sid} ({s.type}) cannot be stored in {fmt}; skipped ({e}).")
                continue
            try:
                o.metadata.update({k: v for k, v in (s.metadata or {}).items()
                                   if k.upper() not in ("DURATION", "NUMBER_OF_FRAMES", "NUMBER_OF_BYTES")
                                   and not k.upper().startswith("_STATISTICS")})
            except Exception:
                pass
            try:
                o.disposition = s.disposition
            except Exception:
                pass
            o.time_base = s.time_base
            self.map[sid] = o
        if not any(inp.streams[i].type == "video" for i in self.map):
            self.close(remove=True)
            v = next(inp.streams[i] for i in stream_ids if inp.streams[i].type == "video")
            ok = compatible_containers(v)
            hint = f"Containers that can hold it: {', '.join(ok)}." if ok else ""
            raise ExportError(f"The video codec '{_codec_name(v)}' cannot be stored in a '{fmt}' file. {hint}")
        self.started = False

    def mux(self, pkt, sid: int, pts: Optional[int], dts: Optional[int]):
        o = self.map.get(sid)
        if o is None:
            return
        last = self.last_dts.get(sid)
        if dts is not None and last is not None and dts <= last:
            if pts is not None and last + 1 <= pts:
                dts = last + 1
            else:
                return  # cannot be made monotonic without breaking order: drop (audio overlap etc.)
        tb = pkt.time_base
        pkt.pts, pkt.dts = pts, dts
        pkt.stream = o
        pkt.time_base = tb
        try:
            self.out.mux(pkt)
        except Exception as e:
            if not self.started:
                raise ExportError(f"The output container refused the streams:\n{e}\n\n"
                                  f"Tip: MKV can hold every codec.") from e
            self.warnings.append(f"Packet dropped on stream #{sid}: {e}")
            return
        self.started = True
        if dts is not None:
            self.last_dts[sid] = dts

    def close(self, remove=False):
        try:
            self.out.close()
        except Exception as e:
            if not remove:
                self.warnings.append(f"Finalising the output reported: {e}")
        if remove:
            try:
                os.remove(self.path)
            except OSError:
                pass


def _codec_name(s) -> str:
    try:
        return s.codec_context.codec.name if s.codec_context else s.type
    except Exception:
        return "?"


def compatible_containers(stream) -> list[str]:
    """Output extensions whose muxer accepts this stream's codec (probed in memory)."""
    import io
    ok = []
    for ext, (fmt, _) in CONTAINERS.items():
        if ext in (".m4v", ".mts", ".trp", ".vob", ".m2ts"):
            continue  # same muxers as other entries
        try:
            with av.open(io.BytesIO(), "w", format=fmt) as o:
                _add_copy_stream(o, stream)
            ok.append(ext)
        except Exception:
            pass
    return ok


def _add_copy_stream(out, s):
    """Create an output stream with the template's codec parameters but no codec context.

    A remux never needs an encoder; by default PyAV looks one up by the *decoder's* name
    (e.g. ``libdav1d``), which fails for some codecs, hence the fallback.
    """
    try:
        return out.add_stream_from_template(template=s)
    except Exception:
        # opaque=True reuses the template's codec object instead of looking up an encoder
        return out.add_stream_from_template(template=s, opaque=True)


def export(info: MediaInfo, ranges: Sequence[KeepRange], out_path: str, stream_ids: Sequence[int],
           separate_files: bool = False,
           progress: Optional[Callable[[float, str], None]] = None,
           cancel: Optional[threading.Event] = None) -> ExportResult:
    """Copy ``ranges`` of ``info.path`` into ``out_path`` (or numbered files when ``separate_files``)."""
    if not ranges:
        raise ExportError("Nothing to export: no segments.")
    if info.video_index not in stream_ids:
        stream_ids = [info.video_index, *stream_ids]
    warnings: list[str] = []
    outputs: list[str] = []
    vtb = info.time_base
    inp = av.open(info.path)
    try:
        v = inp.streams[info.video_index]
        streams = [inp.streams[i] for i in stream_ids]
        # total duration for progress
        end_guess = info.end_pts
        total = sum(float(((r.end if r.end is not None else end_guess) - r.start) * vtb) for r in ranges) or 1.0

        def new_muxer(idx: int) -> _Muxer:
            path = out_path
            if separate_files:
                base, ext = os.path.splitext(out_path)
                path = f"{base}_{idx + 1:03d}{ext}"
            m = _Muxer(path, inp, stream_ids, warnings)
            outputs.append(path)
            return m

        mux = None if separate_files else new_muxer(0)
        joiner = _VideoJoiner(v)
        cursor = Fraction(0)  # output time (seconds) where the next range starts
        done_sec = 0.0
        try:
            for ri, r in enumerate(ranges):
                if separate_files:
                    mux = new_muxer(ri)
                    cursor = Fraction(0)
                    joiner = _VideoJoiner(v)
                joiner.start_segment(joined=ri > 0 and not separate_files)
                seg_len = _copy_range(inp, v, streams, r, info, mux, cursor, cancel, joiner,
                                      lambda f: progress and progress((done_sec + f) / total,
                                                                      f"Segment {ri + 1}/{len(ranges)}"))
                cursor += seg_len
                done_sec += float(seg_len)
                if separate_files:
                    mux.close()
            if not separate_files:
                mux.close()
            if joiner.renumber is not None and joiner.renumber.failed:
                warnings.append("H.264 join renumbering was disabled for an unsupported stream feature; "
                                "joins at non-IDR keyframes may show a brief glitch in some players.")
        except BaseException:
            if mux is not None:
                mux.close(remove=True)
            for p in outputs:
                try:
                    os.remove(p)
                except OSError:
                    pass
            raise
        if progress:
            progress(1.0, "Done")
        return ExportResult(outputs=outputs, warnings=warnings, duration=float(cursor) if not separate_files else done_sec)
    finally:
        inp.close()


def _copy_range(inp, v, streams, r: KeepRange, info: MediaInfo, mux: _Muxer, cursor: Fraction,
                cancel, joiner: "_VideoJoiner", progress_seg) -> Fraction:
    vtb = v.time_base
    s_sec = Fraction(r.start) * vtb
    e_sec = Fraction(r.end) * vtb if r.end is not None else None
    other = [s for s in streams if s.index != v.index]
    audio_ids = {s.index for s in other if s.type == "audio"}
    offsets = {s.index: int(round((cursor - s_sec) / s.time_base)) for s in streams}

    # Seek a little before the keyframe so audio muxed ahead of the video is not missed, and make
    # sure the demuxer really lands before the keyframe (MPEG-TS seeking is approximate).
    _seek_before(inp, v, r.start, int(Fraction(3) / vtb))

    state = "before"  # before -> inside -> after (video)
    v_max_end = None
    audio_done: set[int] = set()
    tail_limit = None  # stop reading after this (seconds) once video is complete
    seg_dur = float(e_sec - s_sec) if e_sec is not None else None
    n = 0
    for pkt in inp.demux(streams):
        n += 1
        if cancel is not None and n % 256 == 0 and cancel.is_set():
            raise ExportCancelled()
        if pkt.size == 0 or pkt.stream is None:
            continue
        sid = pkt.stream.index
        ts = packet_ts(pkt)
        if sid == v.index:
            if state == "after":
                continue
            if state == "before":
                if not pkt.is_keyframe or ts is None:
                    continue
                if ts < r.start:
                    continue
                state = "inside"  # first keyframe at/after S (normally exactly S)
            elif pkt.is_keyframe and r.end is not None and ts is not None and ts >= r.end:
                state = "after"
                tail_limit = float(e_sec) + 3.0
                if not audio_ids:
                    break
                continue
            if ts is None:
                continue  # no timing information at all: cannot place it
            if ts < r.start or (r.end is not None and ts >= r.end):
                continue  # open-GOP leading picture referencing frames outside the range
            pts = pkt.pts + offsets[sid] if pkt.pts is not None else None
            dts = pkt.dts + offsets[sid] if pkt.dts is not None else None
            if pts is None:
                pts = dts
            end = ts + (pkt.duration or info.frame_dur)
            v_max_end = end if v_max_end is None else max(v_max_end, end)
            pkt = joiner.filter(pkt)
            mux.mux(pkt, sid, pts, dts)
            if seg_dur:
                progress_seg(min(float(Fraction(ts - r.start) * vtb), seg_dur))
        else:
            if ts is None:
                continue
            t_sec = Fraction(ts) * pkt.stream.time_base
            if state == "after" and tail_limit is not None and float(t_sec) > tail_limit:
                audio_done.add(sid)
                if audio_ids <= audio_done:
                    break
                continue
            if t_sec < s_sec or (e_sec is not None and t_sec >= e_sec):
                if e_sec is not None and t_sec >= e_sec and sid in audio_ids:
                    audio_done.add(sid)
                    if state == "after" and audio_ids <= audio_done:
                        break
                continue
            pts = pkt.pts + offsets[sid] if pkt.pts is not None else None
            dts = pkt.dts + offsets[sid] if pkt.dts is not None else None
            mux.mux(pkt, sid, pts, dts if dts is not None else pts)
    if state == "before":
        mux.warnings.append(f"No keyframe found at {info.pts_to_sec(r.start):.3f}s; segment skipped.")
        return Fraction(0)
    if e_sec is not None:
        return e_sec - s_sec
    return (Fraction(v_max_end) * vtb - s_sec) if v_max_end is not None else Fraction(0)


class _VideoJoiner:
    """Applies the lossless header fixes needed where two segments are joined."""

    def __init__(self, v):
        name = v.codec_context.name if v.codec_context else ""
        self.codec = {"libdav1d": "av1", "libx265": "hevc", "libx264": "h264", "libopenh264": "h264"}.get(name, name)
        extra = bytes(v.codec_context.extradata or b"") if v.codec_context else b""
        self.lsize = nal_length_size(self.codec, extra)
        self.renumber = H264Renumberer(extra, self.lsize) if self.codec == "h264" else None
        self.joined = False
        self.first = True

    def start_segment(self, joined: bool):
        self.joined = joined
        self.first = True
        if self.renumber is not None:
            self.renumber.start_segment(joined)

    def filter(self, pkt):
        first, self.first = self.first, False
        if self.codec == "hevc" and self.joined and first:
            # a joined segment's first keyframe (CRA) is relabelled BLA, see bitstream.py
            data = bytes(pkt)
            new = hevc_cra_to_bla(data, self.lsize)
            return _clone_packet(pkt, new) if new is not data else pkt
        if self.renumber is not None:
            data = bytes(pkt)
            new = self.renumber.process(data)
            return _clone_packet(pkt, new) if new is not data else pkt
        return pkt


def _seek_before(inp, v, target: int, margin: int):
    """Seek so that the first video keyframe demuxed is <= target."""
    back = margin
    for _ in range(12):
        pos = target - back
        try:
            inp.seek(max(pos, 0), stream=v, backward=True)
        except Exception as e:
            raise ExportError(f"This file does not support seeking, so it cannot be cut directly ({e}). "
                              "Remux it into MKV first (e.g. with MKVToolNix).") from e
        first = None
        try:
            for pkt in inp.demux(v):
                if pkt.size == 0:
                    break
                if pkt.is_keyframe and packet_ts(pkt) is not None:
                    first = packet_ts(pkt)
                    break
        except Exception:
            pass
        if first is not None and first <= target:
            inp.seek(max(pos, 0), stream=v, backward=True)
            return
        if pos <= 0:
            inp.seek(0, stream=v, backward=True)
            return
        back *= 2
    inp.seek(0, stream=v, backward=True)


def _clone_packet(pkt, data: bytes):
    """New packet with ``data`` and the same timing/flags (pts/dts are set by the caller)."""
    np_ = av.Packet(data)
    np_.time_base = pkt.time_base
    np_.pts, np_.dts = pkt.pts, pkt.dts
    np_.duration = pkt.duration
    np_.is_keyframe = pkt.is_keyframe
    return np_
