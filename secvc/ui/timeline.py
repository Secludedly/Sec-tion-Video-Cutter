"""Zoomable timeline: ruler, segments, actual (keyframe-snapped) output, keyframes, playhead."""
from __future__ import annotations

import bisect
import math
from typing import Callable, Optional

from PySide6.QtCore import QPointF, QRectF, Qt, Signal
from PySide6.QtGui import QColor, QFont, QPainter, QPen, QPolygonF
from PySide6.QtWidgets import QWidget

from ..core.project import MODE_KEEP, fmt_time

KEEP_COLOR = QColor(46, 160, 90)
REMOVE_COLOR = QColor(200, 60, 60)
OUT_COLOR = QColor(80, 150, 230)
SEL_COLOR = QColor(255, 210, 70)
HANDLE_PX = 6


class Timeline(QWidget):
    scrub = Signal(float, bool)          # seconds, final (mouse released)
    segmentClicked = Signal(int)
    segmentEdited = Signal(int, float, float)  # index, start sec, end sec (drag of an edge)

    def __init__(self, parent=None):
        super().__init__(parent)
        self.setMinimumHeight(96)
        self.setMouseTracking(True)
        self.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        self.duration = 0.0
        self.view0, self.view1 = 0.0, 1.0
        self.pos = 0.0
        self.segments: list[tuple[float, float]] = []   # seconds (inclusive end frame start)
        self.actual: list[tuple[float, float]] = []     # snapped output ranges (seconds)
        self.keyframes: list[float] = []                # seconds, sorted
        self.mode = MODE_KEEP
        self.selected = -1
        self.pending_in: Optional[float] = None
        self.frame_sec = 0.04
        self._drag = None  # ("scrub",) | ("edge", idx, which)
        self.snap_fn: Optional[Callable[[float], float]] = None  # sec -> nearest frame sec

    # ------------------------------------------------------------------ data
    def set_media(self, duration: float, frame_sec: float):
        self.duration = max(duration, 0.001)
        self.frame_sec = frame_sec
        self.view0, self.view1 = 0.0, self.duration
        self.pos = 0.0
        self.segments, self.actual, self.keyframes = [], [], []
        self.selected = -1
        self.pending_in = None
        self.update()

    def set_position(self, sec: float, follow: bool = True):
        self.pos = sec
        if follow:
            span = self.view1 - self.view0
            if sec < self.view0 or sec > self.view1:
                self.view0 = max(0.0, min(sec - span * 0.1, self.duration - span))
                self.view1 = self.view0 + span
        self.update()

    # ------------------------------------------------------------------ geometry
    def _track(self) -> QRectF:
        return QRectF(8, 22, self.width() - 16, self.height() - 22 - 26)

    def x_of(self, sec: float) -> float:
        t = self._track()
        return t.left() + (sec - self.view0) / max(self.view1 - self.view0, 1e-9) * t.width()

    def sec_of(self, x: float) -> float:
        t = self._track()
        s = self.view0 + (x - t.left()) / max(t.width(), 1) * (self.view1 - self.view0)
        return min(max(s, 0.0), self.duration)

    def zoom(self, factor: float, center: Optional[float] = None):
        if self.duration <= 0:
            return
        center = self.pos if center is None else center
        span = min(max((self.view1 - self.view0) * factor, self.frame_sec * 20), self.duration)
        rel = (center - self.view0) / max(self.view1 - self.view0, 1e-9)
        v0 = center - rel * span
        v0 = min(max(v0, 0.0), self.duration - span)
        self.view0, self.view1 = v0, v0 + span
        self.update()

    def zoom_fit(self):
        self.view0, self.view1 = 0.0, self.duration
        self.update()

    # ------------------------------------------------------------------ painting
    def paintEvent(self, _):
        p = QPainter(self)
        p.setRenderHint(QPainter.RenderHint.Antialiasing, False)
        p.fillRect(self.rect(), QColor(24, 25, 29))
        t = self._track()
        if self.duration <= 0:
            return
        f = QFont(self.font()); f.setPointSize(8); p.setFont(f)
        self._ruler(p, t)
        p.fillRect(t, QColor(40, 42, 48))
        seg_rect_h = t.height() * 0.62
        base = REMOVE_COLOR if self.mode != MODE_KEEP else KEEP_COLOR
        for i, (a, b) in enumerate(self.segments):
            x0, x1 = self.x_of(a), self.x_of(b + self.frame_sec)
            if x1 < t.left() or x0 > t.right():
                continue
            r = QRectF(max(x0, t.left()), t.top(), max(min(x1, t.right()) - max(x0, t.left()), 2), seg_rect_h)
            c = QColor(base); c.setAlpha(200 if i == self.selected else 140)
            p.fillRect(r, c)
            if i == self.selected:
                p.setPen(QPen(SEL_COLOR, 2)); p.drawRect(r.adjusted(1, 1, -1, -1))
            # edge handles
            p.fillRect(QRectF(x0 - 1, t.top(), 3, seg_rect_h), base.lighter(150))
            p.fillRect(QRectF(x1 - 2, t.top(), 3, seg_rect_h), base.lighter(150))
        # actual output (after keyframe snapping)
        out_top = t.top() + seg_rect_h + 3
        out_h = t.height() - seg_rect_h - 3
        for a, b in self.actual:
            x0, x1 = max(self.x_of(a), t.left()), min(self.x_of(b), t.right())
            if x1 > x0:
                p.fillRect(QRectF(x0, out_top, max(x1 - x0, 1.5), out_h), OUT_COLOR)
        # keyframes (only when they are far enough apart to be meaningful)
        if self.keyframes:
            i0 = bisect.bisect_left(self.keyframes, self.view0)
            i1 = bisect.bisect_right(self.keyframes, self.view1)
            if 0 < i1 - i0 <= t.width() / 4:
                p.setPen(QPen(QColor(230, 230, 240, 150), 1))
                for k in self.keyframes[i0:i1]:
                    x = self.x_of(k)
                    p.drawLine(QPointF(x, t.top()), QPointF(x, t.top() + 5))
        # pending in point
        if self.pending_in is not None:
            x = self.x_of(self.pending_in)
            p.setPen(QPen(SEL_COLOR, 2))
            p.drawLine(QPointF(x, t.top()), QPointF(x, t.bottom()))
            p.setBrush(SEL_COLOR)
            p.drawPolygon(QPolygonF([QPointF(x, t.top()), QPointF(x + 9, t.top() + 5), QPointF(x, t.top() + 10)]))
        # playhead
        x = self.x_of(self.pos)
        if t.left() - 1 <= x <= t.right() + 1:
            p.setPen(QPen(QColor(255, 70, 70), 2))
            p.drawLine(QPointF(x, 14), QPointF(x, t.bottom() + 2))
            p.setBrush(QColor(255, 70, 70)); p.setPen(Qt.PenStyle.NoPen)
            p.drawPolygon(QPolygonF([QPointF(x - 6, 12), QPointF(x + 6, 12), QPointF(x, 20)]))
        # legend
        p.setPen(QColor(150, 150, 160))
        legend = ("Green: segments to KEEP" if self.mode == MODE_KEEP else "Red: segments to REMOVE") + \
                 "     Blue: exact output (snapped to keyframes)     Wheel: zoom   Drag edges: adjust"
        p.drawText(QRectF(8, self.height() - 22, self.width() - 16, 20),
                   Qt.AlignmentFlag.AlignLeft | Qt.AlignmentFlag.AlignVCenter, legend)

    def _ruler(self, p: QPainter, t: QRectF):
        span = self.view1 - self.view0
        if span <= 0:
            return
        target = span / max(t.width() / 90, 1)
        steps = [0.04, 0.1, 0.2, 0.5, 1, 2, 5, 10, 15, 30, 60, 120, 300, 600, 900, 1800, 3600, 7200]
        step = next((s for s in steps if s >= target), steps[-1])
        first = math.ceil(self.view0 / step) * step
        p.setPen(QColor(150, 152, 160))
        s = first
        n = 0
        while s <= self.view1 and n < 500:
            x = self.x_of(s)
            p.drawLine(QPointF(x, t.top() - 6), QPointF(x, t.top() - 1))
            label = fmt_time(s, ms=step < 1)
            if label.startswith("00:"):
                label = label[3:]
            p.drawText(QPointF(x + 3, t.top() - 8), label)
            s += step
            n += 1

    # ------------------------------------------------------------------ interaction
    def _hit_edge(self, x: float):
        for i, (a, b) in enumerate(self.segments):
            if abs(self.x_of(a) - x) <= HANDLE_PX:
                return i, 0
            if abs(self.x_of(b + self.frame_sec) - x) <= HANDLE_PX:
                return i, 1
        return None

    def _hit_segment(self, x: float, y: float) -> int:
        t = self._track()
        if not (t.top() <= y <= t.top() + t.height() * 0.62):
            return -1
        s = self.sec_of(x)
        for i, (a, b) in enumerate(self.segments):
            if a <= s <= b + self.frame_sec:
                return i
        return -1

    def mousePressEvent(self, e):
        if self.duration <= 0 or e.button() != Qt.MouseButton.LeftButton:
            return
        x, y = e.position().x(), e.position().y()
        edge = self._hit_edge(x) if y >= self._track().top() else None
        if edge is not None:
            self._drag = ("edge", edge[0], edge[1])
            self.selected = edge[0]
            self.segmentClicked.emit(edge[0])
            return
        seg = self._hit_segment(x, y)
        if seg >= 0 and e.modifiers() & Qt.KeyboardModifier.ControlModifier:
            self.selected = seg
            self.segmentClicked.emit(seg)
            self.update()
            return
        self._drag = ("scrub",)
        self.pos = self.sec_of(x)
        self.update()
        self.scrub.emit(self.pos, False)

    def mouseMoveEvent(self, e):
        x = e.position().x()
        if self._drag is None:
            edge = self._hit_edge(x)
            self.setCursor(Qt.CursorShape.SizeHorCursor if edge is not None else Qt.CursorShape.ArrowCursor)
            s = self.sec_of(x)
            self.setToolTip(fmt_time(s))
            return
        s = self.sec_of(x)
        if self.snap_fn is not None:
            s = self.snap_fn(s)
        if self._drag[0] == "scrub":
            self.pos = s
            self.update()
            self.scrub.emit(s, False)
        else:
            _, i, which = self._drag
            a, b = self.segments[i]
            if which == 0:
                a = min(s, b)
            else:
                b = max(s - self.frame_sec, a)
            self.segments[i] = (a, b)
            self.pos = s
            self.update()
            self.scrub.emit(s, False)

    def mouseReleaseEvent(self, e):
        if self._drag is None:
            return
        drag, self._drag = self._drag, None
        if drag[0] == "scrub":
            self.scrub.emit(self.pos, True)
        else:
            i = drag[1]
            a, b = self.segments[i]
            self.segmentEdited.emit(i, a, b)
            self.scrub.emit(self.pos, True)

    def wheelEvent(self, e):
        d = e.angleDelta().y()
        if d == 0:
            return
        if e.modifiers() & Qt.KeyboardModifier.ShiftModifier:
            span = self.view1 - self.view0
            shift = -span * 0.1 * (d / 120)
            v0 = min(max(self.view0 + shift, 0.0), self.duration - span)
            self.view0, self.view1 = v0, v0 + span
            self.update()
            return
        self.zoom(0.8 if d > 0 else 1.25, self.sec_of(e.position().x()))
