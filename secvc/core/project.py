"""Segment list model, project files (.secvc JSON) and MPlayer-style EDL import/export."""
from __future__ import annotations

import json
import os
from dataclasses import dataclass, asdict
from typing import Optional

MODE_KEEP = "keep"
MODE_REMOVE = "remove"
PROJECT_EXT = ".secvc"


@dataclass
class Segment:
    a: int  # first frame pts (inclusive)
    b: int  # last frame pts (inclusive)

    def normalized(self) -> "Segment":
        return Segment(min(self.a, self.b), max(self.a, self.b))


class SegmentList:
    """Ordered segments with a bounded undo/redo history."""

    def __init__(self):
        self.items: list[Segment] = []
        self._undo: list[list[Segment]] = []
        self._redo: list[list[Segment]] = []

    def _snapshot(self):
        self._undo.append([Segment(s.a, s.b) for s in self.items])
        if len(self._undo) > 200:
            self._undo.pop(0)
        self._redo.clear()

    def add(self, seg: Segment) -> int:
        self._snapshot()
        self.items.append(seg.normalized())
        self.items.sort(key=lambda s: (s.a, s.b))
        return self.items.index(seg.normalized())

    def update(self, i: int, seg: Segment):
        self._snapshot()
        self.items[i] = seg.normalized()
        self.items.sort(key=lambda s: (s.a, s.b))

    def remove(self, i: int):
        self._snapshot()
        del self.items[i]

    def clear(self):
        if self.items:
            self._snapshot()
            self.items.clear()

    def replace(self, segs: list[Segment]):
        self._snapshot()
        self.items = sorted((s.normalized() for s in segs), key=lambda s: (s.a, s.b))

    def undo(self) -> bool:
        if not self._undo:
            return False
        self._redo.append(self.items)
        self.items = self._undo.pop()
        return True

    def redo(self) -> bool:
        if not self._redo:
            return False
        self._undo.append(self.items)
        self.items = self._redo.pop()
        return True

    def reset_history(self):
        self._undo.clear()
        self._redo.clear()


def save_project(path: str, source: str, mode: str, segs: list[Segment], seconds: list[tuple[float, float]]):
    data = {
        "app": "SecVideoCutter", "version": 1, "source": os.path.abspath(source), "mode": mode,
        "segments": [{**asdict(s), "start_sec": round(a, 6), "end_sec": round(b, 6)}
                     for s, (a, b) in zip(segs, seconds)],
    }
    tmp = path + ".tmp"
    with open(tmp, "w", encoding="utf-8") as f:
        json.dump(data, f, indent=1)
    os.replace(tmp, path)


def load_project(path: str) -> dict:
    with open(path, encoding="utf-8") as f:
        data = json.load(f)
    if data.get("app") != "SecVideoCutter":
        raise ValueError("Not a Sec(tion) Video Cutter project file.")
    return data


def write_edl(path: str, seconds: list[tuple[float, float]]):
    """MPlayer EDL: 'start end action' per line (action 0 = skip). Used by the original tool too."""
    with open(path, "w", encoding="utf-8") as f:
        for a, b in seconds:
            f.write(f"{a:.3f}\t{b:.3f}\t0\n")


def read_edl(path: str) -> list[tuple[float, float]]:
    out = []
    with open(path, encoding="utf-8", errors="replace") as f:
        for line in f:
            parts = line.replace(",", " ").split()
            if len(parts) < 2 or line.lstrip().startswith("#"):
                continue
            try:
                a, b = float(parts[0]), float(parts[1])
            except ValueError:
                continue
            if b > a >= 0:
                out.append((a, b))
    return out


def fmt_time(sec: Optional[float], ms: bool = True) -> str:
    if sec is None:
        return "--:--:--"
    neg = sec < 0
    sec = abs(sec)
    h = int(sec // 3600)
    m = int(sec % 3600 // 60)
    s = sec % 60
    txt = f"{h:02d}:{m:02d}:{s:06.3f}" if ms else f"{h:02d}:{m:02d}:{int(s):02d}"
    return ("-" if neg else "") + txt


def parse_time(text: str) -> Optional[float]:
    """Accept 'SS', 'SS.mmm', 'MM:SS(.mmm)', 'HH:MM:SS(.mmm)'."""
    text = text.strip().replace(",", ".")
    if not text:
        return None
    try:
        parts = [float(p) for p in text.split(":")]
    except ValueError:
        return None
    if len(parts) > 3 or any(p < 0 for p in parts):
        return None
    sec = 0.0
    for p in parts:
        sec = sec * 60 + p
    return sec
