"""Export options dialog."""
from __future__ import annotations

import os
import shutil

from PySide6.QtCore import Qt
from PySide6.QtWidgets import (QButtonGroup, QCheckBox, QComboBox, QDialog, QDialogButtonBox, QFileDialog,
                               QFormLayout, QGroupBox, QHBoxLayout, QLabel, QLineEdit, QListWidget,
                               QListWidgetItem, QMessageBox, QPushButton, QRadioButton, QVBoxLayout)

from ..core.exporter import CONTAINERS, SNAP_EXPAND, SNAP_SHRINK
from ..core.media import MediaInfo


class ExportDialog(QDialog):
    def __init__(self, parent, info: MediaInfo, summary: str, out_seconds: float, settings):
        super().__init__(parent)
        self.setWindowTitle("Export - lossless (no re-encoding)")
        self.setMinimumWidth(640)
        self.info = info
        self.settings = settings
        self.out_seconds = out_seconds
        src_dir, src_name = os.path.split(info.path)
        base, ext = os.path.splitext(src_name)
        ext = ext.lower() if ext.lower() in CONTAINERS else ".mkv"
        out_dir = settings.value("export/dir", src_dir) or src_dir
        if not os.path.isdir(out_dir):
            out_dir = src_dir

        lay = QVBoxLayout(self)
        lbl = QLabel(summary); lbl.setWordWrap(True)
        lay.addWidget(lbl)

        form = QFormLayout()
        self.path = QLineEdit(os.path.join(out_dir, f"{base} [cut]{ext}"))
        browse = QPushButton("Browse...")
        browse.clicked.connect(self._browse)
        row = QHBoxLayout(); row.addWidget(self.path, 1); row.addWidget(browse)
        form.addRow("Output file:", row)
        self.fmt = QComboBox()
        self.fmt.addItem(f"Same as source ({ext})", ext)
        for e, (_, name) in CONTAINERS.items():
            self.fmt.addItem(f"{name}  [{e}]", e)
        self.fmt.currentIndexChanged.connect(self._fmt_changed)
        form.addRow("Container:", self.fmt)
        lay.addLayout(form)

        g = QGroupBox("Output")
        gl = QVBoxLayout(g)
        self.join = QRadioButton("Join all segments into one file")
        self.sep = QRadioButton("Save each segment as a separate file  (name_001, name_002, ...)")
        self.join.setChecked(settings.value("export/separate", "0") != "1")
        self.sep.setChecked(not self.join.isChecked())
        bg = QButtonGroup(self); bg.addButton(self.join); bg.addButton(self.sep)
        gl.addWidget(self.join); gl.addWidget(self.sep)
        lay.addWidget(g)

        g2 = QGroupBox("Cut points (lossless cuts can only start on a keyframe)")
        g2l = QVBoxLayout(g2)
        self.expand = QRadioButton("Keep a little extra - never lose a wanted frame  (recommended)")
        self.shrink = QRadioButton("Trim to keyframes inside the segment - never include unwanted frames")
        pol = settings.value("export/snap", SNAP_EXPAND)
        self.expand.setChecked(pol != SNAP_SHRINK); self.shrink.setChecked(pol == SNAP_SHRINK)
        bg2 = QButtonGroup(self); bg2.addButton(self.expand); bg2.addButton(self.shrink)
        g2l.addWidget(self.expand); g2l.addWidget(self.shrink)
        lay.addWidget(g2)

        g3 = QGroupBox("Streams to include")
        g3l = QVBoxLayout(g3)
        self.streams = QListWidget()
        for s in info.streams:
            if s.kind not in ("video", "audio", "subtitle", "attachment", "data"):
                continue
            it = QListWidgetItem(s.label())
            it.setData(Qt.ItemDataRole.UserRole, s.index)
            checked = s.kind in ("video", "audio", "subtitle", "attachment")
            if s.index == info.video_index:
                it.setFlags(it.flags() & ~Qt.ItemFlag.ItemIsUserCheckable)
                it.setText(it.text() + "   (required)")
            else:
                it.setFlags(it.flags() | Qt.ItemFlag.ItemIsUserCheckable)
            it.setCheckState(Qt.CheckState.Checked if checked else Qt.CheckState.Unchecked)
            self.streams.addItem(it)
        self.streams.setMaximumHeight(150)
        g3l.addWidget(self.streams)
        lay.addWidget(g3)

        self.open_after = QCheckBox("Open the output folder when done")
        self.open_after.setChecked(settings.value("export/open_folder", "1") == "1")
        lay.addWidget(self.open_after)

        bb = QDialogButtonBox(QDialogButtonBox.StandardButton.Ok | QDialogButtonBox.StandardButton.Cancel)
        bb.button(QDialogButtonBox.StandardButton.Ok).setText("Export")
        bb.accepted.connect(self._accept)
        bb.rejected.connect(self.reject)
        lay.addWidget(bb)

    def _fmt_changed(self):
        ext = self.fmt.currentData()
        base, _ = os.path.splitext(self.path.text())
        self.path.setText(base + ext)

    def _browse(self):
        ext = self.fmt.currentData()
        filters = ";;".join([f"{name} (*{e})" for e, (_, name) in CONTAINERS.items()])
        sel = f"{CONTAINERS[ext][1]} (*{ext})"
        p, _ = QFileDialog.getSaveFileName(self, "Save output as", self.path.text(), filters, sel)
        if p:
            if os.path.splitext(p)[1].lower() not in CONTAINERS:
                p += ext
            self.path.setText(p)

    def _accept(self):
        out = self.path.text().strip()
        ext = os.path.splitext(out)[1].lower()
        if ext not in CONTAINERS:
            QMessageBox.warning(self, "Export", f"Please use one of these extensions:\n{', '.join(CONTAINERS)}")
            return
        if os.path.abspath(out).lower() == os.path.abspath(self.info.path).lower():
            QMessageBox.warning(self, "Export", "The output file cannot be the source file.")
            return
        d = os.path.dirname(os.path.abspath(out))
        if not os.path.isdir(d):
            QMessageBox.warning(self, "Export", "The output folder does not exist.")
            return
        if not self.sep.isChecked() and os.path.exists(out):
            if QMessageBox.question(self, "Export", f"{os.path.basename(out)} already exists.\nOverwrite it?") \
                    != QMessageBox.StandardButton.Yes:
                return
        # rough size estimate vs. free space
        if self.info.duration:
            est = self.info.size * min(self.out_seconds / self.info.duration, 1.0) * 1.02
            free = shutil.disk_usage(d).free
            if est > free:
                if QMessageBox.question(self, "Export",
                                        f"The output needs about {est / 1e9:.1f} GB but only {free / 1e9:.1f} GB "
                                        f"is free on that drive. Continue anyway?") != QMessageBox.StandardButton.Yes:
                    return
        self.settings.setValue("export/dir", d)
        self.settings.setValue("export/separate", "1" if self.sep.isChecked() else "0")
        self.settings.setValue("export/snap", self.policy)
        self.settings.setValue("export/open_folder", "1" if self.open_after.isChecked() else "0")
        self.accept()

    @property
    def policy(self) -> str:
        return SNAP_SHRINK if self.shrink.isChecked() else SNAP_EXPAND

    @property
    def stream_ids(self) -> list[int]:
        ids = []
        for i in range(self.streams.count()):
            it = self.streams.item(i)
            if it.checkState() == Qt.CheckState.Checked:
                ids.append(it.data(Qt.ItemDataRole.UserRole))
        return ids

    @property
    def out_path(self) -> str:
        return self.path.text().strip()

    @property
    def separate(self) -> bool:
        return self.sep.isChecked()
