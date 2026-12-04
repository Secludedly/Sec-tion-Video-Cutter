"""Main application window."""
from __future__ import annotations

import logging
import os
import subprocess
import threading
import traceback
from typing import Optional

from PySide6.QtCore import QObject, QSettings, Qt, QTimer, QUrl, Signal
from PySide6.QtGui import QAction, QDesktopServices, QIcon, QKeySequence
from PySide6.QtMultimedia import QAudioOutput, QMediaPlayer
from PySide6.QtMultimediaWidgets import QVideoWidget
from PySide6.QtWidgets import (QAbstractItemView, QComboBox, QDockWidget, QFileDialog, QHBoxLayout,
                               QHeaderView, QLabel, QLineEdit, QMainWindow, QMessageBox, QProgressDialog,
                               QPushButton, QSlider, QStackedWidget, QTableWidget, QTableWidgetItem,
                               QToolButton, QVBoxLayout, QWidget, QTextBrowser)

from .. import APP_AUTHOR, APP_NAME, APP_VERSION
from ..core.exporter import (ExportCancelled, ExportError, export, invert_ranges, snap_ranges,
                             SNAP_EXPAND)
from ..core.media import KeyframeIndex, KeyframeLocator, MediaInfo
from ..core.project import (MODE_KEEP, MODE_REMOVE, PROJECT_EXT, Segment, SegmentList, fmt_time, load_project,
                            parse_time, read_edl, save_project, write_edl)
from .export_dialog import ExportDialog
from .frameview import FrameView
from .timeline import Timeline
from .worker import DecodeThread, IndexBuilder

log = logging.getLogger(__name__)

VIDEO_FILTER = ("Video files (*.ts *.m2ts *.mts *.trp *.tp *.m2t *.mkv *.mp4 *.m4v *.mov *.avi *.mpg *.mpeg *.vob "
                "*.webm *.wmv *.asf *.flv *.3gp *.dv *.mxf *.ogv *.h264 *.264 *.h265 *.265 *.hevc *.m2v *.mpv *.ivf "
                "*.y4m *.rm *.rmvb *.divx *.xvid);;All files (*.*)")
PTYPE_COLORS = {"I": "#2e9e5a", "P": "#2f6fbf", "B": "#8a5cc7"}


class _IndexAdapter:
    """KeyframeLocator-compatible view over a full KeyframeIndex (pure lookups, GUI-thread safe)."""

    def __init__(self, index: KeyframeIndex):
        self.index = index

    def neighbors(self, t):
        return self.index.kf_le(t), self.index.kf_gt(t)


class ExportJob(QObject):
    progress = Signal(float, str)
    done = Signal(object, str)  # ExportResult | None, error message ("" ok, "cancel")

    def __init__(self, info, index, wanted, policy, out_path, stream_ids, separate):
        super().__init__()
        self.cancel = threading.Event()
        self.args = (info, index, wanted, policy, out_path, stream_ids, separate)

    def start(self):
        threading.Thread(target=self._run, name="export", daemon=True).start()

    def _run(self):
        info, index, wanted, policy, out_path, stream_ids, separate = self.args
        loc = None
        try:
            if index is not None:
                loc = _IndexAdapter(index)
            else:
                self.progress.emit(0.0, "Finding keyframes...")
                loc = KeyframeLocator(info.path, info)
            ranges, warns = snap_ranges(loc, info, wanted, policy)
            if not ranges:
                raise ExportError("No segment contains a complete group of pictures.\n" + "\n".join(warns))
            res = export(info, ranges, out_path, stream_ids, separate_files=separate,
                         progress=lambda f, m: self.progress.emit(f, m), cancel=self.cancel)
            res.warnings[:0] = warns
            self.done.emit(res, "")
        except ExportCancelled:
            self.done.emit(None, "cancel")
        except ExportError as e:
            self.done.emit(None, str(e))
        except Exception as e:
            log.error("export failed:\n%s", traceback.format_exc())
            self.done.emit(None, f"{type(e).__name__}: {e}")
        finally:
            if isinstance(loc, KeyframeLocator):
                loc.close()


class MainWindow(QMainWindow):
    def __init__(self, settings: QSettings, icon: QIcon):
        super().__init__()
        self.settings = settings
        self.setWindowIcon(icon)
        self.info: Optional[MediaInfo] = None
        self.index: Optional[KeyframeIndex] = None
        self.segs = SegmentList()
        self.mode = settings.value("mode", MODE_KEEP)
        self.cur_pts: Optional[int] = None
        self.cur_type = ""
        self.pending_in: Optional[int] = None
        self.playing = False
        self.export_job: Optional[ExportJob] = None
        self._pending_project: Optional[dict] = None
        self._suppress_table = False
        self.progress: Optional[QProgressDialog] = None

        self.decoder = DecodeThread()
        w = self.decoder.worker
        w.tonemap = settings.value("view/tonemap", "1") == "1"
        w.opened.connect(self._on_opened)
        w.openFailed.connect(self._on_open_failed)
        w.frameReady.connect(self._on_frame)
        w.captureDone.connect(self._on_capture_done)
        self.indexer = IndexBuilder(pause=lambda: w.busy.is_set() or self.playing)
        self.indexer.progress.connect(self._on_index_progress)
        self.indexer.finished.connect(self._on_index_done)

        self._build_player()
        self._build_ui()
        self._build_actions()
        self._update_enabled()
        self._update_title()
        geo = settings.value("window/geometry")
        if geo:
            self.restoreGeometry(geo)
        else:
            self.resize(1400, 900)
        state = settings.value("window/state")
        if state:
            self.restoreState(state)

    # ================================================================== construction
    def _build_player(self):
        self.player = QMediaPlayer(self)
        self.audio = QAudioOutput(self)
        self.audio.setVolume(float(self.settings.value("volume", 0.8)))
        self.player.setAudioOutput(self.audio)
        self.video_widget = QVideoWidget()
        self.player.setVideoOutput(self.video_widget)
        self.player.mediaStatusChanged.connect(self._on_media_status)
        self.player.errorOccurred.connect(self._on_player_error)
        self.player.tracksChanged.connect(self._on_tracks_changed)
        self.play_timer = QTimer(self)
        self.play_timer.setInterval(40)
        self.play_timer.timeout.connect(self._on_play_tick)

    def _build_ui(self):
        central = QWidget()
        v = QVBoxLayout(central)
        v.setContentsMargins(6, 6, 6, 4)
        v.setSpacing(4)
        self.frame_view = FrameView()
        self.frame_view.fileDropped.connect(self.open_file)
        self.frame_view.doubleClicked.connect(self.toggle_play)
        self.stack = QStackedWidget()
        self.stack.addWidget(self.frame_view)
        self.stack.addWidget(self.video_widget)
        v.addWidget(self.stack, 1)

        self.timeline = Timeline()
        self.timeline.scrub.connect(self._on_scrub)
        self.timeline.segmentClicked.connect(self._select_segment)
        self.timeline.segmentEdited.connect(self._on_segment_dragged)
        self.timeline.snap_fn = self._snap_sec
        v.addWidget(self.timeline)

        # transport row
        tr = QHBoxLayout()
        def tb(text, tip, slot, w=None):
            b = QToolButton(); b.setText(text); b.setToolTip(tip); b.clicked.connect(slot)
            if w: b.setMinimumWidth(w)
            tr.addWidget(b); return b
        tb("|<", "Go to start (Home)", self.go_start)
        tb("<<K", "Previous keyframe (Shift+Left)", lambda: self.kf_step(-1))
        tb("<1s", "Back 1 second (Ctrl+Left)", lambda: self.jump(-1.0))
        tb("<", "Previous frame (Left)", lambda: self.step(-1), 34)
        self.play_btn = tb("Play", "Play / pause (Space)", self.toggle_play, 64)
        tb(">", "Next frame (Right)", lambda: self.step(1), 34)
        tb("1s>", "Forward 1 second (Ctrl+Right)", lambda: self.jump(1.0))
        tb("K>>", "Next keyframe (Shift+Right)", lambda: self.kf_step(1))
        tb(">|", "Go to end (End)", self.go_end)
        tr.addSpacing(10)
        self.time_lbl = QLabel("00:00:00.000 / 00:00:00.000"); self.time_lbl.setObjectName("timecode")
        tr.addWidget(self.time_lbl)
        self.ftype_lbl = QLabel(""); self.ftype_lbl.setObjectName("frametype")
        tr.addWidget(self.ftype_lbl)
        self.frame_lbl = QLabel(""); self.frame_lbl.setMinimumWidth(110)
        tr.addWidget(self.frame_lbl)
        tr.addStretch(1)
        tr.addWidget(QLabel("Go to:"))
        self.goto_edit = QLineEdit(); self.goto_edit.setPlaceholderText("hh:mm:ss.mmm"); self.goto_edit.setMaximumWidth(120)
        self.goto_edit.returnPressed.connect(self._goto_entered)
        tr.addWidget(self.goto_edit)
        tr.addSpacing(10)
        self.audio_combo = QComboBox(); self.audio_combo.setToolTip("Audio track for playback")
        self.audio_combo.setMinimumWidth(150)
        self.audio_combo.currentIndexChanged.connect(self._audio_track_changed)
        tr.addWidget(self.audio_combo)
        self.vol = QSlider(Qt.Orientation.Horizontal); self.vol.setRange(0, 100); self.vol.setMinimumWidth(110); self.vol.setMaximumWidth(160)
        self.vol.setValue(int(self.audio.volume() * 100)); self.vol.setToolTip("Playback volume")
        self.vol.valueChanged.connect(self._volume_changed)
        tr.addWidget(self.vol)
        v.addLayout(tr)

        # edit row
        er = QHBoxLayout()
        self.in_btn = QPushButton("[  Set Start  (I)"); self.in_btn.clicked.connect(self.set_in)
        self.out_btn = QPushButton("Set End  (O)  ]"); self.out_btn.clicked.connect(self.set_out)
        self.in_btn.setToolTip("Mark the current frame as the start of a segment")
        self.out_btn.setToolTip("Mark the current frame as the end of the segment (inclusive) and add it")
        er.addWidget(self.in_btn); er.addWidget(self.out_btn)
        self.pending_lbl = QLabel(""); er.addWidget(self.pending_lbl)
        er.addSpacing(16)
        er.addWidget(QLabel("Segments are parts to:"))
        self.mode_combo = QComboBox()
        self.mode_combo.addItem("KEEP  (save only these)", MODE_KEEP)
        self.mode_combo.addItem("REMOVE  (cut these out)", MODE_REMOVE)
        self.mode_combo.setCurrentIndex(0 if self.mode == MODE_KEEP else 1)
        self.mode_combo.currentIndexChanged.connect(self._mode_changed)
        er.addWidget(self.mode_combo)
        er.addStretch(1)
        self.export_btn = QPushButton("Export  (lossless)"); self.export_btn.setObjectName("primary")
        self.export_btn.clicked.connect(self.export)
        er.addWidget(self.export_btn)
        v.addLayout(er)
        self.setCentralWidget(central)

        # segments dock
        dock = QDockWidget("Segments", self); dock.setObjectName("segments")
        dw = QWidget(); dl = QVBoxLayout(dw); dl.setContentsMargins(4, 4, 4, 4)
        self.table = QTableWidget(0, 4)
        self.table.setHorizontalHeaderLabels(["#", "Start", "End", "Duration"])
        self.table.verticalHeader().setVisible(False)
        self.table.setSelectionBehavior(QAbstractItemView.SelectionBehavior.SelectRows)
        self.table.setSelectionMode(QAbstractItemView.SelectionMode.SingleSelection)
        self.table.setEditTriggers(QAbstractItemView.EditTrigger.NoEditTriggers)
        hh = self.table.horizontalHeader()
        hh.setSectionResizeMode(0, QHeaderView.ResizeMode.ResizeToContents)
        for c in (1, 2, 3):
            hh.setSectionResizeMode(c, QHeaderView.ResizeMode.Stretch)
        self.table.itemSelectionChanged.connect(self._table_selection)
        self.table.cellDoubleClicked.connect(self._table_double)
        self.table.setFocusPolicy(Qt.FocusPolicy.NoFocus)
        dl.addWidget(self.table, 1)
        r1 = QHBoxLayout()
        b = QPushButton("Start = playhead"); b.setToolTip("Move the selected segment's start to the current frame")
        b.clicked.connect(lambda: self._set_selected_edge(0)); r1.addWidget(b)
        b = QPushButton("End = playhead"); b.setToolTip("Move the selected segment's end to the current frame")
        b.clicked.connect(lambda: self._set_selected_edge(1)); r1.addWidget(b)
        dl.addLayout(r1)
        r2 = QHBoxLayout()
        b = QPushButton("Delete"); b.setToolTip("Delete the selected segment (Del)"); b.clicked.connect(self.delete_segment); r2.addWidget(b)
        b = QPushButton("Clear all"); b.clicked.connect(self.clear_segments); r2.addWidget(b)
        dl.addLayout(r2)
        self.summary_lbl = QLabel(""); self.summary_lbl.setWordWrap(True)
        dl.addWidget(self.summary_lbl)
        dock.setWidget(dw)
        dock.setMinimumWidth(320)
        self.addDockWidget(Qt.DockWidgetArea.RightDockWidgetArea, dock)
        self.seg_dock = dock

        idock = QDockWidget("File information", self); idock.setObjectName("fileinfo")
        self.info_view = QTextBrowser(); self.info_view.setOpenLinks(False)
        idock.setWidget(self.info_view)
        self.addDockWidget(Qt.DockWidgetArea.RightDockWidgetArea, idock)
        self.info_dock = idock

        self.status_lbl = QLabel("")
        self.index_lbl = QLabel("")
        self.statusBar().addWidget(self.status_lbl, 1)
        self.statusBar().addPermanentWidget(self.index_lbl)

    def _build_actions(self):
        mb = self.menuBar()
        self.actions_need_media: list[QAction] = []

        def act(menu, text, slot, key=None, need=False, checkable=False):
            a = QAction(text, self)
            if key:
                a.setShortcuts([QKeySequence(k) for k in (key if isinstance(key, (list, tuple)) else [key])])
                a.setShortcutContext(Qt.ShortcutContext.WindowShortcut)
            a.setCheckable(checkable)
            a.triggered.connect(slot)
            if menu is not None:
                menu.addAction(a)
            self.addAction(a)
            if need:
                self.actions_need_media.append(a)
            return a

        fm = mb.addMenu("&File")
        act(fm, "&Open video...", self.open_dialog, "Ctrl+O")
        self.recent_menu = fm.addMenu("Open &recent")
        self._rebuild_recent()
        fm.addSeparator()
        act(fm, "&Load project...", self.load_project_dialog, "Ctrl+L")
        act(fm, "&Save project...", self.save_project_dialog, "Ctrl+S", need=True)
        fm.addSeparator()
        act(fm, "Import cut points from &EDL...", self.import_edl, need=True)
        act(fm, "Export cut points to E&DL...", self.export_edl, need=True)
        fm.addSeparator()
        act(fm, "Save current &frame as image...", self.capture_frame, "F12", need=True)
        fm.addSeparator()
        act(fm, "E&xport (lossless)...", self.export, "Ctrl+E", need=True)
        fm.addSeparator()
        act(fm, "E&xit", self.close, "Ctrl+Q")

        em = mb.addMenu("&Edit")
        act(em, "&Undo", self.undo, "Ctrl+Z")
        act(em, "&Redo", self.redo, ["Ctrl+Y", "Ctrl+Shift+Z"])
        em.addSeparator()
        act(em, "Set &start (I)", self.set_in, ["I", "["], need=True)
        act(em, "Set &end (O)", self.set_out, ["O", "]"], need=True)
        act(em, "Cancel pending start", self.cancel_pending, "Escape", need=True)
        act(em, "&Delete selected segment", self.delete_segment, "Delete", need=True)
        act(em, "&Clear all segments", self.clear_segments, need=True)

        nm = mb.addMenu("&Navigate")
        act(nm, "Play / pause", self.toggle_play, "Space", need=True)
        act(nm, "Next frame", lambda: self.step(1), "Right", need=True)
        act(nm, "Previous frame", lambda: self.step(-1), "Left", need=True)
        act(nm, "Next keyframe", lambda: self.kf_step(1), "Shift+Right", need=True)
        act(nm, "Previous keyframe", lambda: self.kf_step(-1), "Shift+Left", need=True)
        act(nm, "Forward 1 second", lambda: self.jump(1.0), "Ctrl+Right", need=True)
        act(nm, "Back 1 second", lambda: self.jump(-1.0), "Ctrl+Left", need=True)
        act(nm, "Forward 10 seconds", lambda: self.jump(10.0), ["Ctrl+Shift+Right", "Up"], need=True)
        act(nm, "Back 10 seconds", lambda: self.jump(-10.0), ["Ctrl+Shift+Left", "Down"], need=True)
        act(nm, "Forward 1 minute", lambda: self.jump(60.0), "PgUp", need=True)
        act(nm, "Back 1 minute", lambda: self.jump(-60.0), "PgDown", need=True)
        act(nm, "Go to start", self.go_start, "Home", need=True)
        act(nm, "Go to end", self.go_end, "End", need=True)
        act(nm, "Go to time...", lambda: (self.goto_edit.setFocus(), self.goto_edit.selectAll()), "G", need=True)
        act(nm, "Next segment boundary", lambda: self.seg_boundary(1), "Alt+Right", need=True)
        act(nm, "Previous segment boundary", lambda: self.seg_boundary(-1), "Alt+Left", need=True)

        vm = mb.addMenu("&View")
        act(vm, "Zoom timeline in", lambda: self.timeline.zoom(0.5), ["Ctrl+=", "Ctrl++"], need=True)
        act(vm, "Zoom timeline out", lambda: self.timeline.zoom(2.0), "Ctrl+-", need=True)
        act(vm, "Show whole timeline", self.timeline.zoom_fit, "Ctrl+0", need=True)
        vm.addSeparator()
        a = act(vm, "HDR tone-mapping in preview", self._toggle_tonemap, checkable=True)
        a.setChecked(self.decoder.worker.tonemap)
        vm.addSeparator()
        vm.addAction(self.seg_dock.toggleViewAction())
        vm.addAction(self.info_dock.toggleViewAction())

        hm = mb.addMenu("&Help")
        act(hm, "&Keyboard shortcuts", self.show_shortcuts, "F1")
        act(hm, "How lossless cutting works", self.show_howto)
        act(hm, "Open log folder", lambda: QDesktopServices.openUrl(QUrl.fromLocalFile(
            os.path.dirname(self.settings.fileName()))))
        act(hm, f"&About {APP_NAME}", self.show_about)

    # ================================================================== helpers
    def _update_title(self):
        t = f"{APP_NAME}  -  By {APP_AUTHOR}"
        if self.info:
            t = f"{os.path.basename(self.info.path)}  -  {t}"
        self.setWindowTitle(t)

    def _update_enabled(self):
        has = self.info is not None
        for a in self.actions_need_media:
            a.setEnabled(has)
        for wdg in (self.in_btn, self.out_btn, self.export_btn, self.play_btn, self.mode_combo):
            wdg.setEnabled(has)
        self.export_btn.setEnabled(has and bool(self.segs.items) and self.export_job is None)

    def _sec(self, pts: int) -> float:
        return self.info.pts_to_sec(pts) if self.info else 0.0

    def _pts(self, sec: float) -> int:
        p = self.info.sec_to_pts(sec)
        if self.index is not None:
            q = self.index.frame_le(p)
            if q is not None:
                return q
        return p

    def _snap_sec(self, sec: float) -> float:
        if self.info is None:
            return sec
        return self._sec(self._pts(sec))

    def _status(self, text: str, ms: int = 6000):
        self.status_lbl.setText(text)
        if ms:
            QTimer.singleShot(ms, lambda t=text: self.status_lbl.text() == t and self.status_lbl.setText(""))

    def _current_pts(self) -> Optional[int]:
        if self.playing:
            return self._pts(self.player.position() / 1000.0)
        return self.cur_pts

    # ================================================================== opening
    def open_dialog(self):
        start = self.settings.value("open/dir", "")
        p, _ = QFileDialog.getOpenFileName(self, "Open video", start, VIDEO_FILTER)
        if p:
            self.open_file(p)

    def open_file(self, path: str, project: Optional[dict] = None):
        if not os.path.isfile(path):
            QMessageBox.warning(self, APP_NAME, f"File not found:\n{path}")
            return
        if self.export_job is not None:
            QMessageBox.information(self, APP_NAME, "Please wait until the export has finished.")
            return
        if self.info is not None and self.segs.items and project is None:
            if QMessageBox.question(self, APP_NAME, "Open another video? Current segments will be discarded "
                                    "(save a project first to keep them).") != QMessageBox.StandardButton.Yes:
                return
        self._stop_playback(seek=False)
        self.indexer.cancel()
        self.player.setSource(QUrl())
        self._pending_project = project
        self.settings.setValue("open/dir", os.path.dirname(path))
        self._status(f"Opening {os.path.basename(path)} ...", 0)
        self.decoder.worker.open(path)

    def _on_open_failed(self, path, msg):
        self._status("")
        QMessageBox.critical(self, APP_NAME, f"Could not open\n{path}\n\n{msg}")

    def _on_opened(self, info: MediaInfo):
        self.info = info
        self.index = None
        self.cur_pts = None
        self.pending_in = None
        self.segs = SegmentList()
        self.timeline.set_media(info.duration or 0.0, float(info.frame_dur * info.time_base))
        self.timeline.mode = self.mode
        self._fill_info()
        self._refresh_segments()
        self._update_enabled()
        self._update_title()
        self._add_recent(info.path)
        self._status(f"Opened {os.path.basename(info.path)}")
        self.index_lbl.setText("Indexing keyframes...")
        self.indexer.start(info.path, info.video_index)
        self.player.setSource(QUrl.fromLocalFile(info.path))
        if self._pending_project:
            self._apply_project(self._pending_project)
            self._pending_project = None
        self.setFocus()

    def _fill_info(self):
        i = self.info
        rows = [f"<b>{os.path.basename(i.path)}</b>", f"Container: {i.format_long}",
                f"Size: {i.size / 1e9:.2f} GB" if i.size > 1e9 else f"Size: {i.size / 1e6:.1f} MB",
                f"Duration: {fmt_time(i.duration)}",
                f"Video: {i.codec_name} {i.width}x{i.height} {i.pix_fmt}"
                + (f" @ {float(i.fps):.3f} fps" if i.fps else ""), "<br><b>Streams</b>"]
        rows += [s.label() for s in i.streams]
        if i.notes:
            rows += ["<br><b>Notes</b>"] + i.notes
        self.info_view.setHtml("<br>".join(rows))

    def _on_index_progress(self, f: float):
        self.index_lbl.setText(f"Indexing keyframes {f * 100:.0f}%")

    def _on_index_done(self, idx: Optional[KeyframeIndex], path: str):
        if self.info is None or path != self.info.path:
            return
        if idx is None or not idx.key_pts:
            self.index_lbl.setText("Keyframe index unavailable (export still works)")
            return
        self.index = idx
        self.decoder.worker.set_index(idx)
        self.timeline.keyframes = [self._sec(k) for k in idx.key_pts]
        gop = (self.info.duration or 0) / max(len(idx.key_pts), 1)
        self.index_lbl.setText(f"{len(idx.frame_pts):,} frames, {len(idx.key_pts):,} keyframes (avg GOP {gop:.2f}s)")
        self._refresh_segments()
        self._update_time_labels()

    # ================================================================== frames / navigation
    def _on_frame(self, d, exact: bool):
        if self.playing:
            return
        overlay = ""
        if exact:
            self.cur_pts = d.pts
            self.cur_type = d.pict_type
        self.frame_view.set_image(d.image, overlay)
        if self.stack.currentIndex() != 0:
            self.stack.setCurrentIndex(0)
        self.timeline.set_position(self._sec(d.pts))
        self._update_time_labels(preview=not exact)

    def _update_time_labels(self, preview: bool = False):
        if self.info is None:
            return
        pts = self._current_pts()
        sec = self._sec(pts) if pts is not None else 0.0
        self.time_lbl.setText(f"{fmt_time(sec)} / {fmt_time(self.info.duration)}")
        if self.playing or preview:
            self.ftype_lbl.setText("")
            self.ftype_lbl.setStyleSheet("")
        else:
            t = self.cur_type or "?"
            key = self.index is not None and pts is not None and self.index.kf_le(pts) == pts
            self.ftype_lbl.setText(f"{t}-frame" + ("  KEY" if key else ""))
            self.ftype_lbl.setStyleSheet(f"background:{PTYPE_COLORS.get(t, '#555')}; color:white;")
        if self.index is not None and pts is not None:
            self.frame_lbl.setText(f"Frame {self.index.frame_number(pts):,}")
        else:
            self.frame_lbl.setText("")

    def _on_scrub(self, sec: float, final: bool):
        if self.info is None:
            return
        if self.playing:
            self.player.setPosition(int(sec * 1000))
            return
        pts = self._pts(sec)
        self.decoder.worker.seek(pts, exact=final)
        if final:
            self.cur_pts = pts
        self.time_lbl.setText(f"{fmt_time(sec)} / {fmt_time(self.info.duration)}")

    def seek_sec(self, sec: float):
        if self.info is None:
            return
        sec = min(max(sec, 0.0), self.info.duration or 0.0)
        if self.playing:
            self.player.setPosition(int(sec * 1000))
            self.timeline.set_position(sec)
            return
        pts = self._pts(sec)
        self.timeline.set_position(sec)
        self.decoder.worker.seek(pts, exact=True)

    def step(self, n: int):
        if self.info is None:
            return
        if self.playing:
            self._stop_playback(seek=True)
        self.decoder.worker.step(n)

    def kf_step(self, d: int):
        if self.info is None:
            return
        if self.playing:
            self._stop_playback(seek=True)
        self.decoder.worker.keyframe_step(d)

    def jump(self, delta: float):
        pts = self._current_pts()
        if pts is None:
            return
        self.seek_sec(self._sec(pts) + delta)

    def go_start(self):
        if self.info:
            self.seek_sec(0.0)

    def go_end(self):
        if self.info is None:
            return
        if self.playing:
            self._stop_playback(seek=False)
        last = self.index.frame_pts[-1] if self.index is not None else self.info.end_pts
        self.timeline.set_position(self._sec(last))
        self.decoder.worker.seek(last, exact=True)

    def seg_boundary(self, d: int):
        pts = self._current_pts()
        if pts is None or not self.segs.items:
            return
        pts_list = sorted({p for s in self.segs.items for p in (s.a, s.b)})
        if d > 0:
            nxt = [p for p in pts_list if p > pts]
            if nxt:
                self._seek_pts(nxt[0])
        else:
            prv = [p for p in pts_list if p < pts]
            if prv:
                self._seek_pts(prv[-1])

    def _seek_pts(self, pts: int):
        if self.playing:
            self._stop_playback(seek=False)
        self.timeline.set_position(self._sec(pts))
        self.decoder.worker.seek(pts, exact=True)

    def _goto_entered(self):
        sec = parse_time(self.goto_edit.text())
        if sec is None:
            self._status("Time format: hh:mm:ss.mmm, mm:ss or seconds")
            return
        self.seek_sec(sec)
        self.setFocus()

    # ================================================================== playback
    def toggle_play(self):
        if self.info is None:
            return
        if self.playing:
            self._stop_playback(seek=True)
        else:
            self._start_playback()

    def _start_playback(self):
        if self.player.source().isEmpty():
            self.player.setSource(QUrl.fromLocalFile(self.info.path))
        pts = self.cur_pts if self.cur_pts is not None else self.info.origin_pts
        self.player.setPosition(int(max(self._sec(pts), 0) * 1000))
        self.playing = True
        self.stack.setCurrentIndex(1)
        self.player.play()
        self.play_timer.start()
        self.play_btn.setText("Pause")

    def _stop_playback(self, seek: bool):
        if not self.playing:
            return
        self.player.pause()
        self.playing = False
        self.play_timer.stop()
        self.play_btn.setText("Play")
        if seek:
            pts = self._pts(self.player.position() / 1000.0)
            self.timeline.set_position(self._sec(pts))
            self.decoder.worker.seek(pts, exact=True)  # frame view returns when the exact frame is ready
        else:
            self.stack.setCurrentIndex(0)

    def _on_play_tick(self):
        sec = self.player.position() / 1000.0
        self.timeline.set_position(sec)
        self.time_lbl.setText(f"{fmt_time(sec)} / {fmt_time(self.info.duration if self.info else 0)}")
        self.ftype_lbl.setText(""); self.ftype_lbl.setStyleSheet("")
        if self.index is not None:
            self.frame_lbl.setText(f"Frame {self.index.frame_number(self._pts(sec)):,}")

    def _on_media_status(self, st):
        if st == QMediaPlayer.MediaStatus.EndOfMedia and self.playing:
            self._stop_playback(seek=False)
            self.go_end()

    def _on_player_error(self, err, msg):
        log.warning("player error %s: %s", err, msg)
        if self.playing:
            self._stop_playback(seek=False)
        if err != QMediaPlayer.Error.NoError:
            self._status(f"Playback is not available for this file ({msg}). Frame stepping and cutting still work.", 10000)

    def _on_tracks_changed(self):
        self.audio_combo.blockSignals(True)
        self.audio_combo.clear()
        tracks = self.player.audioTracks()
        for i, md in enumerate(tracks):
            lang = md.stringValue(md.Key.Language) if hasattr(md, "stringValue") else ""
            title = md.stringValue(md.Key.Title) if hasattr(md, "stringValue") else ""
            self.audio_combo.addItem(f"Audio {i + 1} {lang} {title}".strip(), i)
        if not tracks:
            self.audio_combo.addItem("No audio")
        self.audio_combo.setCurrentIndex(max(self.player.activeAudioTrack(), 0))
        self.audio_combo.blockSignals(False)

    def _audio_track_changed(self, i):
        if i >= 0 and self.player.audioTracks():
            self.player.setActiveAudioTrack(i)

    def _volume_changed(self, v):
        self.audio.setVolume(v / 100)
        self.settings.setValue("volume", v / 100)

    # ================================================================== segments
    def set_in(self):
        pts = self._current_pts()
        if pts is None:
            return
        self.pending_in = pts
        self._refresh_segments()
        self._status(f"Start set at {fmt_time(self._sec(pts))} - now go to the last frame you want and press O")

    def set_out(self):
        pts = self._current_pts()
        if pts is None:
            return
        if self.pending_in is None:
            self._status("Set a start point first (I), then the end point (O).")
            return
        a, b = self.pending_in, pts
        if b < a:
            a, b = b, a
        idx = self.segs.add(Segment(a, b))
        self.pending_in = None
        self._refresh_segments(select=idx)
        self._status(f"Segment {idx + 1} added: {fmt_time(self._sec(a))} - {fmt_time(self._sec(b))}")

    def cancel_pending(self):
        if self.pending_in is not None:
            self.pending_in = None
            self._refresh_segments()

    def delete_segment(self):
        i = self._selected_row()
        if i < 0:
            return
        self.segs.remove(i)
        self._refresh_segments(select=min(i, len(self.segs.items) - 1))

    def clear_segments(self):
        if not self.segs.items:
            return
        if QMessageBox.question(self, APP_NAME, "Remove all segments?") == QMessageBox.StandardButton.Yes:
            self.segs.clear()
            self._refresh_segments()

    def undo(self):
        if self.segs.undo():
            self._refresh_segments()

    def redo(self):
        if self.segs.redo():
            self._refresh_segments()

    def _set_selected_edge(self, which: int):
        i = self._selected_row()
        pts = self._current_pts()
        if i < 0 or pts is None:
            self._status("Select a segment in the list first.")
            return
        s = self.segs.items[i]
        new = Segment(pts, s.b) if which == 0 else Segment(s.a, pts)
        self.segs.update(i, new)
        self._refresh_segments(select=self.segs.items.index(new.normalized()))

    def _on_segment_dragged(self, i: int, a: float, b: float):
        if i >= len(self.segs.items):
            return
        new = Segment(self._pts(a), self._pts(b))
        self.segs.update(i, new)
        self._refresh_segments(select=self.segs.items.index(new.normalized()))

    def _selected_row(self) -> int:
        rows = self.table.selectionModel().selectedRows() if self.table.selectionModel() else []
        return rows[0].row() if rows else -1

    def _select_segment(self, i: int):
        if 0 <= i < self.table.rowCount():
            self.table.selectRow(i)

    def _table_selection(self):
        if self._suppress_table:
            return
        i = self._selected_row()
        self.timeline.selected = i
        self.timeline.update()
        if 0 <= i < len(self.segs.items):
            self._seek_pts(self.segs.items[i].a)

    def _table_double(self, row, col):
        if 0 <= row < len(self.segs.items):
            s = self.segs.items[row]
            self._seek_pts(s.b if col == 2 else s.a)

    def _mode_changed(self):
        self.mode = self.mode_combo.currentData()
        self.settings.setValue("mode", self.mode)
        self.timeline.mode = self.mode
        self._refresh_segments()

    def wanted_ranges(self) -> list[tuple[int, int]]:
        """Frame ranges (inclusive pts) to keep, according to the mode."""
        segs = [(s.a, s.b) for s in self.segs.items]
        if self.mode == MODE_KEEP:
            return segs
        fd = self.info.frame_dur
        if self.index is not None:
            fle, fgt = self.index.frame_le, self.index.frame_gt
        else:
            fle = lambda t: t - fd + 1 if t - fd + 1 >= self.info.origin_pts else None  # noqa: E731
            fgt = lambda t: t + fd if t + fd < self.info.end_pts else None  # noqa: E731
        return invert_ranges(self.info, segs, fle, fgt)

    def _refresh_segments(self, select: int = -1):
        if self.info is None:
            self.table.setRowCount(0)
            return
        items = self.segs.items
        self._suppress_table = True
        self.table.setRowCount(len(items))
        fsec = float(self.info.frame_dur * self.info.time_base)
        for r, s in enumerate(items):
            a, b = self._sec(s.a), self._sec(s.b)
            vals = [str(r + 1), fmt_time(a), fmt_time(b), fmt_time(b - a + fsec)]
            for c, val in enumerate(vals):
                it = QTableWidgetItem(val)
                it.setTextAlignment(Qt.AlignmentFlag.AlignCenter)
                self.table.setItem(r, c, it)
        if 0 <= select < len(items):
            self.table.selectRow(select)
        else:
            self.table.clearSelection()
        self._suppress_table = False
        self.timeline.selected = select if 0 <= select < len(items) else -1
        self.timeline.segments = [(self._sec(s.a), self._sec(s.b)) for s in items]
        self.timeline.pending_in = self._sec(self.pending_in) if self.pending_in is not None else None
        self.pending_lbl.setText(f"Start: {fmt_time(self._sec(self.pending_in))}  (press O to finish)"
                                 if self.pending_in is not None else "")
        # exact output preview
        summary = ""
        self.timeline.actual = []
        if items:
            wanted = self.wanted_ranges()
            if self.index is not None:
                ranges, warns = snap_ranges(_IndexAdapter(self.index), self.info, wanted,
                                            self.settings.value("export/snap", SNAP_EXPAND))
                end_sec = self.info.duration or 0.0
                self.timeline.actual = [(self._sec(r.start), self._sec(r.end) if r.end is not None else end_sec)
                                        for r in ranges]
                total = sum(b - a for a, b in self.timeline.actual)
                summary = (f"<b>Output:</b> {len(ranges)} part(s), {fmt_time(total)} total "
                           f"(exact, keyframe-aligned; shown in blue on the timeline).")
                if warns:
                    summary += "<br><span style='color:#e0a040'>" + "<br>".join(warns) + "</span>"
            else:
                summary = "Exact output will be shown when keyframe indexing finishes."
        self.summary_lbl.setText(summary)
        self.timeline.update()
        self._update_enabled()

    # ================================================================== projects / EDL
    def _apply_project(self, data: dict):
        segs = []
        for s in data.get("segments", []):
            if "start_sec" in s and "end_sec" in s:
                segs.append(Segment(self._pts(float(s["start_sec"])), self._pts(float(s["end_sec"]))))
        mode = data.get("mode", MODE_KEEP)
        self.mode_combo.setCurrentIndex(0 if mode == MODE_KEEP else 1)
        self.segs.replace(segs)
        self.segs.reset_history()
        self._refresh_segments()
        self._status(f"Project loaded: {len(segs)} segment(s)")

    def save_project_dialog(self):
        if self.info is None:
            return
        base = os.path.splitext(self.info.path)[0] + PROJECT_EXT
        p, _ = QFileDialog.getSaveFileName(self, "Save project", base, f"Project (*{PROJECT_EXT})")
        if not p:
            return
        try:
            save_project(p, self.info.path, self.mode, self.segs.items,
                         [(self._sec(s.a), self._sec(s.b)) for s in self.segs.items])
            self._status(f"Project saved: {p}")
        except OSError as e:
            QMessageBox.critical(self, APP_NAME, f"Could not save the project:\n{e}")

    def load_project_dialog(self):
        p, _ = QFileDialog.getOpenFileName(self, "Load project", self.settings.value("open/dir", ""),
                                           f"Project (*{PROJECT_EXT})")
        if not p:
            return
        try:
            data = load_project(p)
        except Exception as e:
            QMessageBox.critical(self, APP_NAME, f"Could not read the project:\n{e}")
            return
        src = data.get("source", "")
        if self.info is not None and os.path.abspath(src).lower() == os.path.abspath(self.info.path).lower():
            self._apply_project(data)
            return
        if not os.path.isfile(src):
            QMessageBox.information(self, APP_NAME, f"The project's video was not found:\n{src}\n\nPlease locate it.")
            src, _ = QFileDialog.getOpenFileName(self, "Locate video", os.path.dirname(p), VIDEO_FILTER)
            if not src:
                return
        self.segs = SegmentList()
        self.open_file(src, project=data)

    def import_edl(self):
        p, _ = QFileDialog.getOpenFileName(self, "Import EDL", os.path.dirname(self.info.path),
                                           "EDL files (*.edl *.txt);;All files (*.*)")
        if not p:
            return
        try:
            ranges = read_edl(p)
        except OSError as e:
            QMessageBox.critical(self, APP_NAME, str(e))
            return
        if not ranges:
            QMessageBox.information(self, APP_NAME, "No cut points found in that file.")
            return
        self.segs.replace(self.segs.items + [Segment(self._pts(a), self._pts(b)) for a, b in ranges])
        self._refresh_segments()
        self._status(f"Imported {len(ranges)} segment(s) from EDL")

    def export_edl(self):
        if not self.segs.items:
            return
        base = os.path.splitext(self.info.path)[0] + ".edl"
        p, _ = QFileDialog.getSaveFileName(self, "Export EDL", base, "EDL files (*.edl)")
        if p:
            fsec = float(self.info.frame_dur * self.info.time_base)
            write_edl(p, [(self._sec(s.a), self._sec(s.b) + fsec) for s in self.segs.items])
            self._status(f"EDL saved: {p}")

    # ================================================================== capture
    def capture_frame(self):
        if self.info is None or self.cur_pts is None:
            return
        if self.playing:
            self._stop_playback(seek=True)
        base = os.path.splitext(os.path.basename(self.info.path))[0]
        name = f"{base}_{fmt_time(self._sec(self.cur_pts)).replace(':', '-')}.png"
        d = self.settings.value("capture/dir", os.path.dirname(self.info.path))
        p, _ = QFileDialog.getSaveFileName(self, "Save frame", os.path.join(d, name), "PNG (*.png);;JPEG (*.jpg)")
        if p:
            self.settings.setValue("capture/dir", os.path.dirname(p))
            self.decoder.worker.capture(p)

    def _on_capture_done(self, path, err):
        if err:
            QMessageBox.warning(self, APP_NAME, f"Frame capture failed:\n{err}")
        else:
            self._status(f"Frame saved: {path}")

    # ================================================================== export
    def export(self):
        if self.info is None or self.export_job is not None:
            return
        if not self.segs.items:
            QMessageBox.information(self, APP_NAME, "Add at least one segment first:\n"
                                    "press I at the first frame and O at the last frame.")
            return
        if self.pending_in is not None:
            self.pending_in = None
            self._refresh_segments()
        self._stop_playback(seek=True)
        wanted = self.wanted_ranges()
        if not wanted:
            QMessageBox.information(self, APP_NAME, "Nothing would be left after removing these segments.")
            return
        out_sec = sum(b - a for a, b in self.timeline.actual) if self.timeline.actual else \
            sum(self._sec(b) - self._sec(a) for a, b in wanted)
        verb = "Keeping" if self.mode == MODE_KEEP else "Removing"
        summary = (f"<b>{verb} {len(self.segs.items)} segment(s).</b> Output length about "
                   f"<b>{fmt_time(out_sec)}</b>.<br>Streams are copied bit-for-bit - no quality loss, "
                   f"no re-encoding. Cut points are aligned to keyframes.")
        dlg = ExportDialog(self, self.info, summary, out_sec, self.settings)
        if dlg.exec() != ExportDialog.DialogCode.Accepted:
            return
        job = ExportJob(self.info, self.index, wanted, dlg.policy, dlg.out_path, dlg.stream_ids, dlg.separate)
        self.export_job = job
        self._export_open_folder = self.settings.value("export/open_folder", "1") == "1"
        self._export_out = dlg.out_path
        self.progress = QProgressDialog("Exporting...", "Cancel", 0, 1000, self)
        self.progress.setWindowTitle("Exporting (lossless)")
        self.progress.setWindowModality(Qt.WindowModality.WindowModal)
        self.progress.setMinimumDuration(0)
        self.progress.setAutoClose(False)
        self.progress.setAutoReset(False)
        self.progress.canceled.connect(job.cancel.set)
        job.progress.connect(self._on_export_progress)
        job.done.connect(self._on_export_done)
        self._update_enabled()
        job.start()

    def _on_export_progress(self, f, msg):
        if self.progress is not None:
            self.progress.setValue(int(f * 1000))
            self.progress.setLabelText(f"{msg}  -  {f * 100:.0f}%")

    def _on_export_done(self, res, err):
        self.export_job = None
        if self.progress is not None:
            self.progress.close()
            self.progress = None
        self._update_enabled()
        if err == "cancel":
            self._status("Export cancelled; partial output removed.")
            return
        if err:
            QMessageBox.critical(self, "Export failed", err)
            return
        msg = f"Export finished ({fmt_time(res.duration)}):\n" + "\n".join(res.outputs[:12])
        if len(res.outputs) > 12:
            msg += f"\n... and {len(res.outputs) - 12} more"
        if res.warnings:
            msg += "\n\nNotes:\n- " + "\n- ".join(dict.fromkeys(res.warnings))
        QMessageBox.information(self, "Export finished", msg)
        if self._export_open_folder and res.outputs:
            try:
                subprocess.Popen(["explorer", "/select,", os.path.normpath(res.outputs[0])])
            except OSError:
                pass

    # ================================================================== misc
    def _toggle_tonemap(self, on: bool):
        self.decoder.worker.tonemap = on
        self.settings.setValue("view/tonemap", "1" if on else "0")
        self.decoder.worker.refresh()

    def _add_recent(self, path):
        rec = [p for p in (self.settings.value("recent", []) or []) if p != path]
        if isinstance(rec, str):
            rec = [rec]
        rec.insert(0, path)
        self.settings.setValue("recent", rec[:10])
        self._rebuild_recent()

    def _rebuild_recent(self):
        self.recent_menu.clear()
        rec = self.settings.value("recent", []) or []
        if isinstance(rec, str):
            rec = [rec]
        for p in rec:
            a = self.recent_menu.addAction(p)
            a.triggered.connect(lambda _=False, x=p: self.open_file(x))
        self.recent_menu.setEnabled(bool(rec))

    def show_shortcuts(self):
        QMessageBox.information(self, "Keyboard shortcuts", (
            "Space\tPlay / pause\n"
            "Left / Right\tPrevious / next frame\n"
            "Shift + Left / Right\tPrevious / next keyframe\n"
            "Ctrl + Left / Right\tBack / forward 1 second\n"
            "Up / Down\tForward / back 10 seconds\n"
            "PgUp / PgDown\tForward / back 1 minute\n"
            "Home / End\tStart / end of video\n"
            "Alt + Left / Right\tPrevious / next segment boundary\n"
            "G\tGo to a time\n\n"
            "I  or  [\tSet segment start\n"
            "O  or  ]\tSet segment end (adds the segment)\n"
            "Esc\tCancel a pending start\n"
            "Delete\tDelete selected segment\n"
            "Ctrl + Z / Y\tUndo / redo\n\n"
            "Ctrl + E\tExport (lossless)\n"
            "Ctrl + O\tOpen video\n"
            "Ctrl + S / L\tSave / load project\n"
            "F12\tSave current frame as image\n\n"
            "Timeline: click/drag to seek, mouse wheel to zoom, Shift+wheel to scroll,\n"
            "drag a segment edge to adjust it, Ctrl+click a segment to select it."))

    def show_howto(self):
        QMessageBox.information(self, "How lossless cutting works", (
            "Compressed video stores full pictures only at keyframes (I-frames); the frames in between "
            "are stored as differences. Without re-encoding, a piece of video can therefore only start "
            "on a keyframe.\n\n"
            "Sec(tion) Video Cutter copies the original data bit-for-bit and aligns every cut to the "
            "nearest keyframe. The blue bar under the timeline shows exactly what will be written. "
            "Shift+Left/Right jumps between keyframes so you can choose cut points precisely.\n\n"
            "'Keep a little extra' (default) moves the start back and the end forward to keyframes, so "
            "nothing you marked is lost. 'Trim to keyframes inside' does the opposite.\n\n"
            "Where segments are joined, the program applies tiny standard header fixes (HEVC BLA "
            "splice marks, H.264 picture-count continuity) so players decode the joins cleanly. "
            "No picture data is ever changed."))

    def show_about(self):
        import av
        from PySide6 import __version__ as qtv
        QMessageBox.about(self, f"About {APP_NAME}", (
            f"<h2>{APP_NAME}</h2><p><b>By {APP_AUTHOR}</b> &mdash; version {APP_VERSION}</p>"
            "<p>Frame-accurate, lossless video cutting for MPEG-2, H.264/AVC, H.265/HEVC, AV1, VP9 and "
            "more in TS, M2TS, MKV, MP4, MOV, WebM, AVI and other containers.</p>"
            f"<p>Built with FFmpeg (via PyAV {av.__version__}) and Qt {qtv} (PySide6). FFmpeg and Qt are "
            "used under the LGPL.</p>"))

    def closeEvent(self, e):
        if self.export_job is not None:
            if QMessageBox.question(self, APP_NAME, "An export is running. Cancel it and quit?") \
                    != QMessageBox.StandardButton.Yes:
                e.ignore()
                return
            self.export_job.cancel.set()
        self.settings.setValue("window/geometry", self.saveGeometry())
        self.settings.setValue("window/state", self.saveState())
        self.play_timer.stop()
        self.player.stop()
        self.indexer.cancel()
        self.decoder.stop()
        e.accept()
