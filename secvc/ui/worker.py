"""Background workers: frame decoding (QThread), keyframe indexing and export (Python threads).

The GUI never touches PyAV objects directly; it posts requests. Newer seek requests supersede older
ones (the running decode is aborted), so rapid scrubbing can never pile up or block the UI.
"""
from __future__ import annotations

import logging
import threading
import traceback
from typing import Optional

from PySide6.QtCore import QObject, QThread, Signal, Slot, Qt

from ..core.decoder import Aborted, FrameDecoder, DecodedFrame
from ..core.media import KeyframeIndex, MediaError, MediaInfo, build_index, probe
from .convert import Converter

log = logging.getLogger(__name__)


class DecodeWorker(QObject):
    opened = Signal(object)            # MediaInfo
    openFailed = Signal(str, str)      # path, message
    frameReady = Signal(object, bool)  # DecodedFrame, exact
    captureDone = Signal(str, str)     # path, error ("" = ok)
    _wake = Signal()

    def __init__(self):
        super().__init__()
        self._lock = threading.Lock()
        self._queue: list[tuple] = []
        self._open_req: Optional[str] = None
        self._dec: Optional[FrameDecoder] = None
        self.info: Optional[MediaInfo] = None
        self.cur: Optional[int] = None
        self.tonemap = True
        self._index: Optional[KeyframeIndex] = None
        self.busy = threading.Event()  # set while decoding (the indexer yields the disk)
        self._conv: Optional[Converter] = None
        self._shown: dict[int, object] = {}  # pts -> QImage (stage-2 results of recently shown frames)
        self._wake.connect(self._process, Qt.ConnectionType.QueuedConnection)

    # ----------------------------------------------------------------- thread-safe API
    def open(self, path: str):
        with self._lock:
            self._open_req = path
            self._queue.clear()
        self._wake.emit()

    def seek(self, pts: int, exact: bool = True):
        with self._lock:
            self._queue = [("exact" if exact else "preview", pts)]
        self._wake.emit()

    def step(self, n: int):
        with self._lock:
            if self._queue and self._queue[-1][0] == "step":
                self._queue[-1] = ("step", self._queue[-1][1] + n)
            else:
                self._queue.append(("step", n))
        self._wake.emit()

    def keyframe_step(self, direction: int):
        with self._lock:
            self._queue.append(("kf", direction))
        self._wake.emit()

    def capture(self, path: str):
        with self._lock:
            self._queue.append(("capture", path))
        self._wake.emit()

    def refresh(self):
        """Re-render the current frame (e.g. after toggling tone-mapping)."""
        with self._lock:
            self._queue.append(("refresh", None))
        self._wake.emit()

    def set_index(self, index: KeyframeIndex):
        self._index = index
        dec = self._dec
        if dec is not None:
            dec.locator.index = index

    def close(self):
        with self._lock:
            self._open_req = ""
            self._queue.clear()
        self._wake.emit()

    # ----------------------------------------------------------------- worker side
    def _superseded(self) -> bool:
        with self._lock:
            return self._open_req is not None or any(k in ("exact", "preview") for k, _ in self._queue)

    @Slot()
    def _process(self):
        while True:
            with self._lock:
                open_req, self._open_req = self._open_req, None
                job = None
                if open_req is None and self._queue:
                    job = self._queue.pop(0)
            if job is None and open_req is None:
                return
            self.busy.set()
            try:
                if open_req is not None:
                    self._do_open(open_req)
                else:
                    self._do(job)
            except Aborted:
                pass
            except Exception:
                log.error("decode job %s failed:\n%s", job or open_req, traceback.format_exc())
            finally:
                self.busy.clear()

    def _do_open(self, path: str):
        if self._dec is not None:
            self._dec.close()
            self._dec = None
        self.info = None
        self.cur = None
        self._index = None
        self._shown.clear()
        if not path:
            return
        try:
            info = probe(path)
            conv = Converter(info, tonemap=self.tonemap)
            dec = FrameDecoder(info, conv.prepare)
            self._conv = conv
        except MediaError as e:
            self.openFailed.emit(path, str(e))
            return
        except Exception as e:
            log.error("open failed:\n%s", traceback.format_exc())
            self.openFailed.emit(path, f"{type(e).__name__}: {e}")
            return
        dec.abort_check = self._superseded
        self._dec = dec
        self.info = info
        self.opened.emit(info)
        with self._lock:
            if not self._queue:
                self._queue.append(("exact", info.origin_pts))

    def _emit(self, d: Optional[DecodedFrame], exact: bool):
        if d is None:
            return
        if exact:
            self.cur = d.pts
        img = self._shown.get(d.pts)
        if img is None:
            img = self._conv.to_qimage(d.image)
            self._shown[d.pts] = img
            if len(self._shown) > 12:
                self._shown.pop(next(iter(self._shown)))
        self.frameReady.emit(DecodedFrame(d.pts, img, d.pict_type, d.key), exact)

    def _do(self, job):
        dec = self._dec
        kind, val = job
        if dec is None:
            return
        if kind == "exact":
            self._emit(dec.frame_at(val), True)
        elif kind == "preview":
            self._emit(dec.keyframe_preview(val), False)
        elif kind == "step":
            if self.cur is None:
                return
            d = None
            for _ in range(abs(val)):
                d = dec.next_frame(self.cur) if val > 0 else dec.prev_frame(self.cur)
                if d is None:
                    break
                self.cur = d.pts
                if abs(val) > 1 and self._superseded():
                    break
            if d is not None:
                self._emit(d, True)
        elif kind == "kf":
            if self.cur is None:
                return
            if val > 0:
                _, k = dec.locator.neighbors(self.cur)
            else:
                k, _ = dec.locator.neighbors(self.cur - 1)
            if k is not None:
                self._emit(dec.frame_at(k), True)
        elif kind == "capture":
            self._capture(val)
        elif kind == "refresh":
            self._conv = Converter(dec.info, tonemap=self.tonemap)
            dec.convert = self._conv.prepare
            dec.cache.clear()
            self._shown.clear()
            if self.cur is not None:
                self._emit(dec.frame_at(self.cur), True)

    def _capture(self, path: str):
        dec = self._dec
        if dec is None or self.cur is None:
            self.captureDone.emit(path, "No frame to capture.")
            return
        info = dec.info
        full = Converter(info, max_w=100000, max_h=100000, tonemap=self.tonemap)
        old, dec.convert = dec.convert, full.prepare
        saved_cache = dec.cache
        dec.cache = type(saved_cache)()
        try:
            d = dec.frame_at(self.cur, use_cache=False)
            ok = d is not None and full.to_qimage(d.image).save(path)
            self.captureDone.emit(path, "" if ok else "Could not write the image file.")
        except Aborted:
            self.captureDone.emit(path, "Capture interrupted.")
        except Exception as e:
            self.captureDone.emit(path, str(e))
        finally:
            dec.convert = old
            dec.cache = saved_cache


class DecodeThread:
    """Owns the QThread that runs the DecodeWorker."""

    def __init__(self):
        self.thread = QThread()
        self.thread.setObjectName("decoder")
        self.worker = DecodeWorker()
        self.worker.moveToThread(self.thread)
        self.thread.start()

    def stop(self):
        self.worker.close()
        self.thread.quit()
        self.thread.wait(3000)


class IndexBuilder(QObject):
    """Builds the full keyframe index in a background Python thread."""
    progress = Signal(float)
    finished = Signal(object, str)  # KeyframeIndex | None, path

    def __init__(self, pause=None):
        super().__init__()
        self._cancel = threading.Event()
        self._thread: Optional[threading.Thread] = None
        self.pause = pause  # callable -> bool

    def start(self, path: str, video_index: int):
        self.cancel()
        self._cancel = threading.Event()
        cancel = self._cancel

        def run():
            _background_priority()
            try:
                idx = build_index(path, video_index, progress=self.progress.emit, cancel=cancel, pause=self.pause)
            except Exception:
                log.error("index build failed:\n%s", traceback.format_exc())
                idx = None
            if not cancel.is_set():
                self.finished.emit(idx, path)

        self._thread = threading.Thread(target=run, name="indexer", daemon=True)
        self._thread.start()

    def cancel(self):
        self._cancel.set()


def _background_priority():
    """Lower this thread's CPU *and* disk I/O priority (Windows background mode)."""
    try:
        import ctypes
        import sys
        if sys.platform == "win32":
            k = ctypes.windll.kernel32
            k.SetThreadPriority(k.GetCurrentThread(), 0x00010000)  # THREAD_MODE_BACKGROUND_BEGIN
    except Exception:
        pass
