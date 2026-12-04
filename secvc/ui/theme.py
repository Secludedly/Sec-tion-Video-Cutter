"""Dark theme."""
from PySide6.QtGui import QColor, QPalette
from PySide6.QtWidgets import QApplication

ACCENT = QColor(64, 140, 230)

STYLE = """
QToolTip { color: #eee; background: #2b2d33; border: 1px solid #444; }
QPushButton, QToolButton { background: #33363d; border: 1px solid #45484f; border-radius: 4px; padding: 5px 10px; }
QPushButton:hover, QToolButton:hover { background: #3d4149; }
QPushButton:pressed, QToolButton:pressed { background: #2a2c31; }
QPushButton:disabled, QToolButton:disabled { color: #777; }
QPushButton#primary { background: #2f6fbf; border-color: #3b7fd3; font-weight: bold; padding: 7px 16px; }
QPushButton#primary:hover { background: #377bd0; }
QPushButton#primary:disabled { background: #33363d; border-color: #45484f; }
QLineEdit, QComboBox, QListWidget, QTableWidget, QSpinBox { background: #1e1f23; border: 1px solid #45484f; border-radius: 3px; padding: 3px; }
QHeaderView::section { background: #2b2d33; border: 0; border-right: 1px solid #3a3c42; padding: 4px; }
QGroupBox { border: 1px solid #3a3c42; border-radius: 5px; margin-top: 10px; padding-top: 6px; }
QGroupBox::title { subcontrol-origin: margin; left: 8px; padding: 0 4px; color: #aab; }
QStatusBar { background: #1b1c20; }
QDockWidget::title { background: #25272c; padding: 5px; }
QLabel#timecode { font-family: Consolas, 'Courier New', monospace; font-size: 15px; color: #e8e8e8; }
QLabel#frametype { font-family: Consolas, monospace; font-weight: bold; padding: 2px 8px; border-radius: 3px; }
"""


def apply(app: QApplication):
    app.setStyle("Fusion")
    p = QPalette()
    p.setColor(QPalette.ColorRole.Window, QColor(30, 31, 35))
    p.setColor(QPalette.ColorRole.WindowText, QColor(225, 225, 230))
    p.setColor(QPalette.ColorRole.Base, QColor(22, 23, 26))
    p.setColor(QPalette.ColorRole.AlternateBase, QColor(36, 37, 42))
    p.setColor(QPalette.ColorRole.Text, QColor(225, 225, 230))
    p.setColor(QPalette.ColorRole.Button, QColor(45, 47, 53))
    p.setColor(QPalette.ColorRole.ButtonText, QColor(225, 225, 230))
    p.setColor(QPalette.ColorRole.Highlight, ACCENT)
    p.setColor(QPalette.ColorRole.HighlightedText, QColor(255, 255, 255))
    p.setColor(QPalette.ColorRole.ToolTipBase, QColor(43, 45, 51))
    p.setColor(QPalette.ColorRole.ToolTipText, QColor(235, 235, 235))
    p.setColor(QPalette.ColorRole.PlaceholderText, QColor(120, 120, 128))
    for role in (QPalette.ColorRole.Text, QPalette.ColorRole.ButtonText, QPalette.ColorRole.WindowText):
        p.setColor(QPalette.ColorGroup.Disabled, role, QColor(110, 110, 118))
    app.setPalette(p)
    app.setStyleSheet(STYLE)
