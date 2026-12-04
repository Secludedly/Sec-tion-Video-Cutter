"""Widget that paints the current decoded frame, aspect-correct, with a small info overlay."""
from __future__ import annotations

from PySide6.QtCore import Qt, QRect, Signal
from PySide6.QtGui import QColor, QFont, QImage, QPainter
from PySide6.QtWidgets import QWidget


class FrameView(QWidget):
    fileDropped = Signal(str)
    doubleClicked = Signal()

    def __init__(self, parent=None):
        super().__init__(parent)
        self.image: QImage | None = None
        self.overlay = ""
        self.placeholder = "Drop a video here or press Ctrl+O"
        self.setAcceptDrops(True)
        self.setMinimumSize(320, 180)
        self.setAttribute(Qt.WidgetAttribute.WA_OpaquePaintEvent)

    def set_image(self, img: QImage | None, overlay: str = ""):
        self.image = img
        self.overlay = overlay
        self.update()

    def paintEvent(self, _):
        p = QPainter(self)
        p.fillRect(self.rect(), QColor(8, 8, 10))
        if self.image is None or self.image.isNull():
            p.setPen(QColor(120, 120, 130))
            f = QFont(self.font()); f.setPointSize(13); p.setFont(f)
            p.drawText(self.rect(), Qt.AlignmentFlag.AlignCenter, self.placeholder)
            return
        iw, ih = self.image.width(), self.image.height()
        scale = min(self.width() / iw, self.height() / ih)
        w, h = int(iw * scale), int(ih * scale)
        target = QRect((self.width() - w) // 2, (self.height() - h) // 2, w, h)
        p.setRenderHint(QPainter.RenderHint.SmoothPixmapTransform, True)
        p.drawImage(target, self.image)
        if self.overlay:
            f = QFont(self.font()); f.setPointSize(9); f.setBold(True); p.setFont(f)
            br = p.fontMetrics().boundingRect(self.overlay)
            box = QRect(target.left() + 8, target.top() + 8, br.width() + 14, br.height() + 8)
            p.fillRect(box, QColor(0, 0, 0, 150))
            p.setPen(QColor(235, 235, 235))
            p.drawText(box, Qt.AlignmentFlag.AlignCenter, self.overlay)

    def mouseDoubleClickEvent(self, e):
        self.doubleClicked.emit()

    def dragEnterEvent(self, e):
        if e.mimeData().hasUrls():
            e.acceptProposedAction()

    def dropEvent(self, e):
        urls = e.mimeData().urls()
        if urls and urls[0].isLocalFile():
            self.fileDropped.emit(urls[0].toLocalFile())
