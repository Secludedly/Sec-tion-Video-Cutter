"""Hidden self-test (``SecVideoCutter.exe --selftest <video> <report.txt>``) used to verify a build."""
from __future__ import annotations

import os
import time

from PySide6.QtCore import QTimer


def run(win, app, video: str, report: str):
    lines: list[str] = []
    state = {"t0": time.time()}

    def log(msg):
        lines.append(f"{time.time() - state['t0']:6.2f}s {msg}")

    def finish(ok: bool):
        lines.append("RESULT " + ("PASS" if ok else "FAIL"))
        with open(report, "w", encoding="utf-8") as f:
            f.write("\n".join(lines) + "\n")
        win.close()
        app.exit(0 if ok else 1)

    steps = []

    def wait_for(cond, label, timeout=60):
        def step():
            end = time.time() + timeout
            def poll():
                try:
                    if cond():
                        log("ok   " + label)
                        nxt()
                    elif time.time() > end:
                        log("FAIL " + label)
                        finish(False)
                    else:
                        QTimer.singleShot(50, poll)
                except Exception as e:
                    log(f"FAIL {label}: {e!r}")
                    finish(False)
            poll()
        return step

    def do(fn, label):
        def step():
            try:
                fn()
                log("do   " + label)
                nxt()
            except Exception as e:
                log(f"FAIL {label}: {e!r}")
                finish(False)
        return step

    def nxt():
        if steps:
            QTimer.singleShot(0, steps.pop(0))
        else:
            finish(True)

    out = os.path.join(os.path.dirname(report), "selftest_out" + os.path.splitext(video)[1])
    res = {}

    def start_export():
        from .core.exporter import SNAP_EXPAND
        from .ui.mainwindow import ExportJob
        job = ExportJob(win.info, win.index, win.wanted_ranges(), SNAP_EXPAND, out,
                        [s.index for s in win.info.streams], False)
        job.done.connect(lambda r, e: res.update(r=r, e=e))
        res["job"] = job
        job.start()

    steps += [
        do(lambda: win.open_file(video), "open"),
        wait_for(lambda: win.info is not None and win.cur_pts is not None, "first frame decoded"),
        wait_for(lambda: win.index is not None, "keyframe index", 300),
        do(lambda: win.step(1), "step +1"),
        wait_for(lambda: win.cur_pts == win.index.frame_pts[1], "frame 1 exact"),
        do(lambda: win.seek_sec(min(5.0, (win.info.duration or 10) / 3)), "seek"),
        wait_for(lambda: abs(win.info.pts_to_sec(win.cur_pts) - min(5.0, (win.info.duration or 10) / 3)) < 0.1,
                 "exact seek"),
        do(win.set_in, "set in"),
        do(lambda: win.seek_sec(min(9.0, (win.info.duration or 10) / 2)), "seek 2"),
        wait_for(lambda: win.info.pts_to_sec(win.cur_pts) > min(5.0, (win.info.duration or 10) / 3), "exact seek 2"),
        do(win.set_out, "set out"),
        wait_for(lambda: len(win.segs.items) == 1 and bool(win.timeline.actual), "segment + snapped preview"),
        do(win.toggle_play, "play"),
        wait_for(lambda: win.player.position() > 300 and win.playing, "playback advancing", 15),
        do(win.toggle_play, "pause"),
        wait_for(lambda: not win.playing and win.stack.currentIndex() == 0, "back to exact frame view"),
        do(start_export, "export"),
        wait_for(lambda: "e" in res, "export finished", 300),
        do(lambda: (_ for _ in ()).throw(RuntimeError(res["e"])) if res["e"] else
           log(f"     output {res['r'].outputs[0]} {res['r'].duration:.2f}s"), "export result"),
    ]
    QTimer.singleShot(300, nxt)
