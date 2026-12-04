"""Media probing, keyframe location and full keyframe indexing (PyAV / FFmpeg).

All timestamps handled here are integers in the *video stream's* time base unless stated otherwise.
Every class that owns an ``av`` container must only be used from one thread.
"""
from __future__ import annotations

import bisect
import os
import threading
import time
from array import array
from dataclasses import dataclass, field
from fractions import Fraction
from typing import Callable, Optional

import av

AV_TB = Fraction(1, av.time_base)


class MediaError(Exception):
    """User-presentable media problem."""


@dataclass
class StreamInfo:
    index: int
    kind: str  # video | audio | subtitle | data | attachment
    codec: str
    description: str
    language: str = ""
    title: str = ""
    default: bool = False

    def label(self) -> str:
        parts = [f"#{self.index}", self.kind.capitalize(), self.description]
        if self.language:
            parts.append(f"[{self.language}]")
        if self.title:
            parts.append(f'"{self.title}"')
        return " ".join(parts)


@dataclass
class MediaInfo:
    path: str
    format_name: str
    format_long: str
    size: int
    duration: Optional[float]  # seconds
    streams: list[StreamInfo]
    video_index: int
    time_base: Fraction  # video stream time base
    origin_pts: int  # timeline 0 expressed as video pts
    frame_dur: int  # nominal frame duration in video pts units (>=1)
    fps: Optional[Fraction]
    width: int
    height: int
    display_width: int
    rotation: int
    codec_name: str
    pix_fmt: str
    notes: list[str] = field(default_factory=list)

    # --- conversions -------------------------------------------------------------------
    def pts_to_sec(self, pts: int) -> float:
        """Video pts -> seconds on the UI timeline (0 = start of file)."""
        return float((pts - self.origin_pts) * self.time_base)

    def sec_to_pts(self, sec: float) -> int:
        return int(round(Fraction(sec).limit_denominator(10**9) / self.time_base)) + self.origin_pts

    @property
    def duration_pts(self) -> int:
        if self.duration:
            return int(self.duration / self.time_base)
        return 0

    @property
    def end_pts(self) -> int:
        return self.origin_pts + self.duration_pts


def _describe(stream) -> str:
    cc = stream.codec_context
    name = (cc.name if cc is not None else None) or getattr(stream.codec, "name", "?")
    try:
        if stream.type == "video":
            pf = cc.format.name if cc.format else "?"
            fps = stream.average_rate or stream.guessed_rate
            fps_s = f" {float(fps):.3f}fps" if fps else ""
            prof = f" {cc.profile}" if cc.profile else ""
            return f"{name}{prof} {cc.width}x{cc.height} {pf}{fps_s}"
        if stream.type == "audio":
            layout = cc.layout.name if cc.layout else f"{cc.channels}ch"
            prof = f" {cc.profile}" if cc.profile else ""
            return f"{name}{prof} {cc.sample_rate}Hz {layout}"
    except Exception:  # descriptions are cosmetic; never fail on them
        pass
    return name or "?"


def probe(path: str) -> MediaInfo:
    """Open ``path`` and describe it. Raises MediaError when it has no decodable video."""
    try:
        c = av.open(path)
    except Exception as e:  # av.error.* or OSError
        raise MediaError(f"Cannot open file:\n{e}") from e
    try:
        streams: list[StreamInfo] = []
        for s in c.streams:
            md = dict(s.metadata or {})
            disp = getattr(s, "disposition", 0)
            streams.append(StreamInfo(
                index=s.index, kind=s.type, codec=(s.codec_context.name if s.codec_context else (s.codec.name if s.codec else "?")) if s.type in ("video", "audio", "subtitle") else s.type,
                description=_describe(s) if s.type in ("video", "audio", "subtitle") else (md.get("filename") or md.get("mimetype") or s.type),
                language=md.get("language", ""), title=md.get("title", ""),
                default=bool(int(disp) & 1) if disp is not None else False,
            ))
        vids = [s for s in c.streams.video if not (int(getattr(s, "disposition", 0) or 0) & 0x400)]  # skip attached pictures
        if not vids:
            raise MediaError("This file has no video stream.")
        v = vids[0]
        _check_timestamps(c, v)
        tb = v.time_base or Fraction(1, 90000)
        fps = v.average_rate or v.guessed_rate or v.base_rate
        frame_dur = int(round(1 / (fps * tb))) if fps else 1
        frame_dur = max(frame_dur, 1)
        # timeline zero = first video frame (so frame times are round numbers)
        if v.start_time is not None:
            origin = v.start_time
        elif c.start_time is not None:
            origin = int(round(Fraction(c.start_time) * AV_TB / tb))
        else:
            origin = 0
        duration = None
        if c.duration:
            duration = float(Fraction(c.duration) * AV_TB)
        elif v.duration:
            duration = float(v.duration * tb)
        cc = v.codec_context
        sar = v.sample_aspect_ratio or cc.sample_aspect_ratio
        dw = cc.width
        if sar and sar > 0 and sar != 1:
            dw = int(round(cc.width * sar))
        notes = []
        trc = int(getattr(cc, "color_trc", 0) or 0)
        if trc == 16:
            notes.append("HDR10 / PQ video: the preview is tone-mapped to SDR (View menu); "
                         "the exported file keeps the original HDR / Dolby Vision data untouched.")
        elif trc == 18:
            notes.append("HLG HDR video: the preview shows the SDR-compatible image; export is untouched.")
        return MediaInfo(
            path=path, format_name=c.format.name, format_long=c.format.long_name or c.format.name,
            size=os.path.getsize(path), duration=duration, streams=streams, video_index=v.index,
            time_base=tb, origin_pts=origin, frame_dur=frame_dur, fps=fps,
            width=cc.width, height=cc.height, display_width=dw, rotation=0,
            codec_name=cc.name, pix_fmt=cc.format.name if cc.format else "?", notes=notes,
        )
    finally:
        c.close()


def _check_timestamps(c, v):
    """Reject raw elementary streams that carry no timestamps (they cannot be cut by time)."""
    seen = 0
    for pkt in c.demux(v):
        if pkt.size == 0:
            continue
        if pkt.pts is not None or pkt.dts is not None:
            return
        seen += 1
        if seen >= 30:
            break
    if seen:
        raise MediaError(
            "This is a raw video elementary stream without timestamps (for example .h264, .265 or "
            ".m2v), so frames cannot be located in time.\n\nWrap it into a container first - e.g. "
            "drag it into MKVToolNix and press 'Start multiplexing' (this is lossless) - then open "
            "the resulting .mkv file here.")


def reopen(path: str, video_index: int):
    """Fresh container positioned at the start (used when a format cannot seek)."""
    c = av.open(path)
    return c, c.streams[video_index]


def packet_ts(pkt) -> Optional[int]:
    return pkt.pts if pkt.pts is not None else pkt.dts


class KeyframeIndex:
    """Complete, sorted list of keyframe pts (and frame pts) for a video stream."""

    def __init__(self, key_pts: array, frame_pts: array):
        self.key_pts = key_pts
        self.frame_pts = frame_pts

    def kf_le(self, t: int) -> Optional[int]:
        i = bisect.bisect_right(self.key_pts, t)
        return self.key_pts[i - 1] if i else (self.key_pts[0] if self.key_pts else None)

    def kf_gt(self, t: int) -> Optional[int]:
        i = bisect.bisect_right(self.key_pts, t)
        return self.key_pts[i] if i < len(self.key_pts) else None

    def frame_le(self, t: int) -> Optional[int]:
        i = bisect.bisect_right(self.frame_pts, t)
        return self.frame_pts[i - 1] if i else None

    def frame_gt(self, t: int) -> Optional[int]:
        i = bisect.bisect_right(self.frame_pts, t)
        return self.frame_pts[i] if i < len(self.frame_pts) else None

    def frame_number(self, t: int) -> int:
        return max(bisect.bisect_right(self.frame_pts, t) - 1, 0)


def build_index(path: str, video_index: int, progress: Callable[[float], None] | None = None,
                cancel: threading.Event | None = None,
                pause: Callable[[], bool] | None = None) -> Optional[KeyframeIndex]:
    """Scan every video packet (no decoding). Returns None if cancelled.

    ``pause()`` returning True suspends the scan (used to give the disk to interactive decoding).
    """
    size = max(os.path.getsize(path), 1)
    keys, frames = array("q"), array("q")
    with av.open(path) as c:
        v = c.streams[video_index]
        last = None
        n = 0
        for pkt in c.demux(v):
            if pkt.size == 0:
                continue
            ts = packet_ts(pkt)
            if ts is None:
                ts = (last + 1) if last is not None else 0
            last = ts
            frames.append(ts)
            if pkt.is_keyframe:
                keys.append(ts)
            n += 1
            if n % 50 == 0 and pause is not None:
                while pause():
                    if cancel is not None and cancel.is_set():
                        return None
                    time.sleep(0.03)
            if n % 500 == 0:
                if cancel is not None and cancel.is_set():
                    return None
                if progress and pkt.pos is not None and pkt.pos >= 0:
                    progress(min(pkt.pos / size, 1.0))
    keys = array("q", sorted(set(keys)))
    frames = array("q", sorted(set(frames)))
    if progress:
        progress(1.0)
    return KeyframeIndex(keys, frames)


class KeyframeLocator:
    """Find the keyframes around a timestamp by demuxing a few packets (no decoding).

    Works without a full index (instantly after opening a file). When a full KeyframeIndex is
    attached via ``index``, lookups become pure binary searches.
    """

    SCAN_LIMIT_SEC = 600  # stop looking for the next keyframe this far past the target

    def __init__(self, path: str, info: MediaInfo):
        self.info = info
        self.c = av.open(path)
        self.v = self.c.streams[info.video_index]
        self.index: Optional[KeyframeIndex] = None
        self._cache: dict[int, tuple[Optional[int], Optional[int]]] = {}

    def close(self):
        try:
            self.c.close()
        except Exception:
            pass

    def _sec(self, s: float) -> int:
        return max(int(s / self.info.time_base), 1)

    def _seek(self, t: int):
        try:
            self.c.seek(max(t, 0), stream=self.v, backward=True)
        except Exception:
            try:
                self.c.close()
            except Exception:
                pass
            self.c, self.v = reopen(self.info.path, self.info.video_index)  # not seekable: rewind

    def neighbors(self, t: int) -> tuple[Optional[int], Optional[int]]:
        """Return (last keyframe <= t, first keyframe > t). Either may be None."""
        if self.index is not None:
            return self.index.kf_le(t), self.index.kf_gt(t)
        if t in self._cache:
            return self._cache[t]
        back = 0
        step = self._sec(2)
        limit = self._sec(self.SCAN_LIMIT_SEC)
        start = self.v.start_time if self.v.start_time is not None else self.info.origin_pts
        result: tuple[Optional[int], Optional[int]] = (None, None)
        for _attempt in range(14):
            target = t - back
            self._seek(target)
            first_kf = best = after = None
            try:
                for pkt in self.c.demux(self.v):
                    if pkt.size == 0:
                        break
                    ts = packet_ts(pkt)
                    if ts is None:
                        continue
                    if pkt.is_keyframe:
                        if first_kf is None:
                            first_kf = ts
                        if ts <= t:
                            if best is None or ts > best:
                                best = ts
                        else:
                            after = ts
                            break
                    elif ts > t + limit:
                        break
            except av.error.EOFError:
                pass
            except Exception:
                pass
            if first_kf is None or first_kf > t:
                if target > start - step:
                    back = back * 2 + step  # landed after t (typical for MPEG-TS) or no keyframe: go back
                    continue
                # t lies before the first keyframe of the file (or there is none)
                result = (first_kf, first_kf)
            else:
                result = (best, after)
            break
        if len(self._cache) > 4096:
            self._cache.clear()
        self._cache[t] = result
        return result

    def kf_le(self, t: int) -> Optional[int]:
        return self.neighbors(t)[0]

    def kf_gt(self, t: int) -> Optional[int]:
        return self.neighbors(t)[1]
