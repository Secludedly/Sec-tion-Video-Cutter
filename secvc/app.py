"""Application entry point: logging, crash handling, icon, main window."""
from __future__ import annotations

import logging
import os
import sys
import threading
import traceback

from PySide6.QtCore import QRectF, QSettings, Qt, qInstallMessageHandler
from PySide6.QtGui import QColor, QIcon, QLinearGradient, QPainter, QPainterPath, QPen, QPixmap
from PySide6.QtWidgets import QApplication, QMessageBox

from . import APP_AUTHOR, APP_ID, APP_NAME, APP_VERSION


def data_dir() -> str:
    base = os.environ.get("APPDATA") or os.path.expanduser("~")
    d = os.path.join(base, APP_ID)
    os.makedirs(d, exist_ok=True)
    return d


def setup_logging() -> str:
    path = os.path.join(data_dir(), "secvc.log")
    try:
        if os.path.exists(path) and os.path.getsize(path) > 2_000_000:
            os.replace(path, path + ".old")
    except OSError:
        pass
    logging.basicConfig(filename=path, level=logging.INFO, encoding="utf-8",
                        format="%(asctime)s %(levelname)s %(name)s: %(message)s")
    logging.info("---- %s %s starting (Python %s)", APP_NAME, APP_VERSION, sys.version.split()[0])
    return path


def make_icon() -> QIcon:
    icon = QIcon()
    for size in (16, 24, 32, 48, 64, 128, 256):
        pm = QPixmap(size, size)
        pm.fill(Qt.GlobalColor.transparent)
        p = QPainter(pm)
        p.setRenderHint(QPainter.RenderHint.Antialiasing)
        r = QRectF(size * 0.04, size * 0.04, size * 0.92, size * 0.92)
        g = QLinearGradient(r.topLeft(), r.bottomRight())
        g.setColorAt(0, QColor(52, 120, 220)); g.setColorAt(1, QColor(28, 60, 130))
        path = QPainterPath(); path.addRoundedRect(r, size * 0.2, size * 0.2)
        p.fillPath(path, g)
        # film strip with a cut
        p.setPen(Qt.PenStyle.NoPen)
        p.setBrush(QColor(255, 255, 255, 235))
        h = size * 0.22
        y = size * 0.39
        p.drawRoundedRect(QRectF(size * 0.14, y, size * 0.30, h), size * 0.03, size * 0.03)
        p.drawRoundedRect(QRectF(size * 0.56, y, size * 0.30, h), size * 0.03, size * 0.03)
        p.setPen(QPen(QColor(255, 200, 60), max(size * 0.06, 1.5)))
        p.drawLine(int(size * 0.5), int(size * 0.2), int(size * 0.5), int(size * 0.8))
        p.end()
        icon.addPixmap(pm)
    return icon


def main(argv=None) -> int:
    argv = sys.argv if argv is None else argv
    log_path = setup_logging()
    if sys.platform == "win32":
        try:
            import ctypes
            ctypes.windll.shell32.SetCurrentProcessExplicitAppUserModelID(f"{APP_AUTHOR}.{APP_ID}")
        except Exception:
            pass
    QApplication.setHighDpiScaleFactorRoundingPolicy(Qt.HighDpiScaleFactorRoundingPolicy.PassThrough)
    app = QApplication(argv)
    app.setApplicationName(APP_NAME)
    app.setOrganizationName(APP_AUTHOR)
    app.setApplicationVersion(APP_VERSION)
    from .ui import theme
    theme.apply(app)
    icon = make_icon()
    app.setWindowIcon(icon)

    def qt_msg(mode, ctx, msg):
        if "QFont" in msg or "propagateSizeHints" in msg:
            return
        logging.getLogger("qt").info(msg)
    qInstallMessageHandler(qt_msg)

    def excepthook(exc_type, exc, tb):
        text = "".join(traceback.format_exception(exc_type, exc, tb))
        logging.error("Unhandled exception:\n%s", text)
        try:
            QMessageBox.critical(None, APP_NAME, f"An unexpected error occurred and was logged:\n\n{exc}\n\n"
                                                 f"Log file: {log_path}\nThe program keeps running.")
        except Exception:
            pass
    sys.excepthook = excepthook
    threading.excepthook = lambda a: logging.error("Thread %s crashed:\n%s", a.thread.name if a.thread else "?",
                                                   "".join(traceback.format_exception(a.exc_type, a.exc_value, a.exc_traceback)))

    settings = QSettings(os.path.join(data_dir(), "settings.ini"), QSettings.Format.IniFormat)
    from .ui.mainwindow import MainWindow
    win = MainWindow(settings, icon)
    win.show()
    if len(argv) >= 4 and argv[1] == "--selftest":
        from . import selftest
        selftest.run(win, app, argv[2], argv[3])
        return app.exec()
    for a in argv[1:]:
        if os.path.isfile(a):
            win.open_file(a)
            break
    return app.exec()
