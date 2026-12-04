"""Frame-accurate random access decoding (single thread owner).

Strategy: seek to the keyframe at/before the target (found by KeyframeLocator), then decode forward
to the exact frame. Sequential steps reuse the running decoder; recently decoded frames are cached
(converted) so stepping backwards inside a GOP is instant. Decoder errors on damaged packets are
swallowed per packet, never propagated.
"""
from __future__ import annotations

from collections import OrderedDict, deque
from dataclasses import dataclass
from typing import Any, Callable, Iterator, Optional

import av

from .media import KeyframeLocator, MediaInfo, reopen


class Aborted(Exception):
    """Raised inside a decode loop when a newer request supersedes the current one."""


@dataclass
class DecodedFrame:
    pts: int
    image: Any  # whatever ``convert`` returned (QImage in the app)
    pict_type: str
    key: bool


class FrameDecoder:
    def __init__(self, info: MediaInfo, convert: Callable[[av.VideoFrame], Any],
                 cache_bytes: int = 600 * 1024 * 1024, frame_bytes: int = 6 * 1024 * 1024):
        self.info = info
        self.convert = convert
        self.c = av.open(info.path)
        self.v = self.c.streams[info.video_index]
        try:
            self.v.thread_type = "AUTO"
        except Exception:
            pass
        self.locator = KeyframeLocator(info.path, info)
        self._gen: Optional[Iterator[av.VideoFrame]] = None
        self._gen_last: Optional[int] = None  # pts of the last frame produced by _gen
        self._gen_kf: Optional[int] = None  # keyframe the running decode started from
        self._last_frame: Optional[av.VideoFrame] = None
        self._floor = -(1 << 62)
        self.cache: "OrderedDict[int, DecodedFrame]" = OrderedDict()
        self.cache_max = max(int(cache_bytes // max(frame_bytes, 1)), 16)
        self.successor: dict[int, int] = {}  # pts -> next frame pts (learned while decoding)
        bps = 2 if any(x in info.pix_fmt for x in ("10", "12", "16")) else 1
        raw = max(info.width * info.height * 1.5 * bps, 1)
        self.keep_before = int(min(max(250e6 / raw, 6), 32))  # raw frames held while seeking
        self.abort_check: Callable[[], bool] = lambda: False
        self.eof_pts: Optional[int] = None

    # ------------------------------------------------------------------ lifecycle
    def close(self):
        self._gen = None
        for x in (self.locator,):
            try:
                x.close()
            except Exception:
                pass
        try:
            self.c.close()
        except Exception:
            pass

    # ------------------------------------------------------------------ internals
    def _frames(self) -> Iterator[av.VideoFrame]:
        """Decode from the current demuxer position, starting at the first keyframe packet."""
        last = None
        floor_set = False
        for pkt in self.c.demux(self.v):
            if not floor_set:
                if pkt.size == 0:
                    continue
                if not pkt.is_keyframe:
                    continue  # imprecise seek landed mid-GOP: wait for a keyframe
                ts = pkt.pts if pkt.pts is not None else pkt.dts
                self._floor = ts if ts is not None else -(1 << 62)
                floor_set = True
            try:
                frames = pkt.decode()
            except av.error.FFmpegError:
                continue  # damaged data: skip this packet, keep going
            for f in frames:
                if f.pts is None:
                    f.pts = (last + self.info.frame_dur) if last is not None else self.info.origin_pts
                last = f.pts
                if f.pts < self._floor:
                    continue  # open-GOP leading picture: its references were not decoded
                yield f

    def _restart(self, kf: int):
        self._gen = None  # close the old generator before touching the demuxer
        try:
            self.c.seek(max(kf, 0), stream=self.v, backward=True)
        except Exception:
            try:
                self.c.close()
            except Exception:
                pass
            self.c, self.v = reopen(self.info.path, self.info.video_index)  # not seekable: rewind
            try:
                self.v.thread_type = "AUTO"
            except Exception:
                pass
        try:
            # drop frames still queued inside the (frame-threaded) decoder from the old position
            self.v.codec_context.flush_buffers()
        except Exception:
            pass
        self._gen = self._frames()
        self._gen_last = None
        self._last_frame = None
        self._gen_kf = kf
        self._floor = -(1 << 62)

    def _next(self) -> Optional[av.VideoFrame]:
        if self._gen is None:
            return None
        try:
            f = next(self._gen)
        except StopIteration:
            self._gen = None
            if self._gen_last is not None:
                self.eof_pts = self._gen_last
            return None
        if self._gen_last is not None and f.pts > self._gen_last:
            self.successor[self._gen_last] = f.pts
        self._gen_last = f.pts
        self._last_frame = f
        return f

    def _remember(self, f: av.VideoFrame) -> DecodedFrame:
        d = self.cache.get(f.pts)
        if d is None:
            d = DecodedFrame(f.pts, self.convert(f), _ptype(f), bool(f.key_frame))
            self.cache[f.pts] = d
            if len(self.cache) > self.cache_max:
                self.cache.popitem(last=False)
        else:
            self.cache.move_to_end(f.pts)
        return d

    def _check(self):
        if self.abort_check():
            raise Aborted()

    # ------------------------------------------------------------------ public API
    def frame_at(self, target: int, use_cache: bool = True) -> Optional[DecodedFrame]:
        """Exact frame displayed at ``target`` (last frame with pts <= target).

        With ``use_cache=False`` the decoder itself is positioned at the frame (needed before
        continuing to decode forward from it).
        """
        if use_cache:
            hit = self._cached_le(target)
            if hit is not None:
                return hit
        kf, _ = self.locator.neighbors(target)
        if kf is None:
            kf = self.info.origin_pts
        best: Optional[av.VideoFrame] = None
        recent: deque = deque(maxlen=self.keep_before)  # frames just before the target (for stepping back)
        if (self._gen is not None and self._gen_kf == kf and self._gen_last is not None
                and self._gen_last <= target):
            best = self._last_frame  # keep decoding forward from where we are
        else:
            self._restart(kf)
        seek_to = kf
        for attempt in range(4):
            over = None
            while True:
                self._check()
                f = self._next()
                if f is None:
                    break
                if f.pts > target:
                    over = f
                    break
                if best is not None:
                    recent.append(best)
                best = f
                if f.pts == target:
                    break
            if best is not None:
                for r in recent:  # cheap stage-1 conversion only: makes stepping back instant
                    self._remember(r)
                return self._remember(best)
            if seek_to <= 0:
                break
            # nothing at/before the target was decoded: the demuxer landed after it (MPEG-TS
            # seeking is approximate, especially near the end of a file) - go further back
            seek_to = kf - int((2 ** (attempt + 1)) / self.info.time_base)
            self._restart(seek_to)
            self._gen_kf = kf
        return self._remember(over) if over is not None else None

    def next_frame(self, cur: int) -> Optional[DecodedFrame]:
        """Frame following ``cur``."""
        nxt = self.successor.get(cur)
        if nxt is not None and nxt in self.cache:
            self.cache.move_to_end(nxt)
            return self.cache[nxt]
        if self._gen is not None and self._gen_last == cur:
            while True:
                self._check()
                f = self._next()
                if f is None:
                    return None
                if f.pts > cur:
                    return self._remember(f)
        # position the decoder itself on cur (not just the cache), then take the next frame
        self.frame_at(cur, use_cache=False)
        while True:
            self._check()
            f = self._next()
            if f is None:
                return None
            if f.pts > cur:
                return self._remember(f)

    def prev_frame(self, cur: int) -> Optional[DecodedFrame]:
        """Frame preceding ``cur`` (None at the start)."""
        if cur <= self.info.origin_pts:
            return None
        d = self.frame_at(cur - 1)
        if d is not None and d.pts >= cur:
            return None
        return d

    def keyframe_preview(self, target: int) -> Optional[DecodedFrame]:
        """Fast approximate frame for scrubbing: the keyframe at/before target."""
        kf, _ = self.locator.neighbors(target)
        if kf is None:
            return None
        if kf in self.cache:
            return self.cache[kf]
        self._restart(kf)
        while True:
            self._check()
            f = self._next()
            if f is None:
                return None
            if f.pts >= kf:
                return self._remember(f)

    def _cached_le(self, target: int) -> Optional[DecodedFrame]:
        d = self.cache.get(target)
        if d is not None:
            self.cache.move_to_end(target)
            return d
        # a cached frame p <= target whose known successor is > target displays at target
        best = None
        for p in self.cache:
            if p <= target and (best is None or p > best):
                best = p
        if best is not None:
            nxt = self.successor.get(best)
            if nxt is not None and nxt > target:
                return self.cache[best]
        return None


_PTYPES = {1: "I", 2: "P", 3: "B", 4: "S", 5: "I", 6: "P", 7: "B"}  # AVPictureType


def _ptype(f) -> str:
    try:
        t = f.pict_type
        name = getattr(t, "name", None)
        if name:
            return {"SI": "I", "SP": "P", "BI": "B"}.get(name, name[:1])
        return _PTYPES.get(int(t), "?")
    except Exception:
        return "?"
