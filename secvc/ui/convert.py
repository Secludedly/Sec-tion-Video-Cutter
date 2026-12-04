"""Decoded frame -> QImage for display (scaled, aspect-corrected, rotated, HDR tone-mapped)."""
from __future__ import annotations

import numpy as np
from PySide6.QtGui import QImage, QTransform

from av.video.reformatter import Colorspace

from ..core.media import MediaInfo

TRC_PQ = 16
TRC_HLG = 18
SPC_BT2020_NCL = 9
SPC_BT2020_CL = 10

# --- HDR (PQ) -> SDR preview tone mapping lookup tables ---------------------------------------
_m1, _m2 = 2610 / 16384, 2523 / 4096 * 128
_c1, _c2, _c3 = 3424 / 4096, 2413 / 4096 * 32, 2392 / 4096 * 32
_e = np.linspace(0.0, 1.0, 65536, dtype=np.float64) ** (1 / _m2)
_PQ_LUT = ((np.maximum(_e - _c1, 0) / (_c2 - _c3 * _e)) ** (1 / _m1) * 10000.0 / 100.0).astype(np.float32)  # in units of 100 nits
_BT2020_TO_709 = np.array([[1.6605, -0.5876, -0.0728],
                           [-0.1246, 1.1329, -0.0083],
                           [-0.0182, -0.1006, 1.1187]], dtype=np.float32)
_GAMMA_LUT = (np.clip(np.linspace(0, 1, 4096), 0, 1) ** (1 / 2.2) * 255 + 0.5).astype(np.uint8)
_PEAK = 10.0  # 1000 nits relative to 100 nits SDR white


def _int(v, default=0):
    try:
        return int(v)
    except Exception:
        return default


class Prepared:
    """Stage 1: a cheaply down-scaled frame (original pixel format) plus colour/rotation info."""
    __slots__ = ("frame", "hdr", "cs", "rot")

    def __init__(self, frame, hdr, cs, rot):
        self.frame, self.hdr, self.cs, self.rot = frame, hdr, cs, rot


class Converter:
    """Frame -> QImage in two stages so that caching many frames stays cheap.

    ``prepare`` (stage 1, a few ms) scales the decoded frame to display size without changing its
    pixel format. ``to_qimage`` (stage 2: RGB conversion and HDR tone-mapping) runs only for frames
    that are actually shown.
    """

    def __init__(self, info: MediaInfo, max_w: int = 1920, max_h: int = 1080, tonemap: bool = True):
        dw = max(info.display_width, 2)
        h = max(info.height, 2)
        scale = min(max_w / dw, max_h / h, 1.0)
        self.w = max(int(dw * scale) // 2 * 2, 2)
        self.h = max(int(h * scale) // 2 * 2, 2)
        self.tonemap = tonemap

    def prepare(self, f) -> Prepared:
        hdr = self.tonemap and _int(getattr(f, "color_trc", 0)) == TRC_PQ
        bt2020 = _int(getattr(f, "colorspace", 0)) in (SPC_BT2020_NCL, SPC_BT2020_CL)
        cs = Colorspace.BT2020 if bt2020 else (Colorspace.ITU709 if f.height >= 720 else Colorspace.ITU601)
        rot = _int(getattr(f, "rotation", 0))
        small = f if (f.width == self.w and f.height == self.h) else f.reformat(width=self.w, height=self.h)
        return Prepared(small, hdr, cs, rot)

    def to_qimage(self, p: Prepared) -> QImage:
        f = p.frame
        if p.hdr:
            rgb16 = f.reformat(format="rgb48le", src_colorspace=p.cs).to_ndarray()
            lin = _PQ_LUT[rgb16]  # (h, w, 3) linear light, 1.0 = 100 nits
            lin = lin @ _BT2020_TO_709.T
            np.maximum(lin, 0, out=lin)
            lin = lin * (1 + lin / (_PEAK * _PEAK)) / (1 + lin)  # extended Reinhard
            idx = np.clip(lin * 4095, 0, 4095).astype(np.uint16)
            arr = _GAMMA_LUT[idx]
        else:
            arr = f.reformat(format="rgb24", src_colorspace=p.cs).to_ndarray()
        arr = np.ascontiguousarray(arr)
        img = QImage(arr.data, arr.shape[1], arr.shape[0], arr.shape[1] * 3, QImage.Format.Format_RGB888).copy()
        if p.rot % 360:
            img = img.transformed(QTransform().rotate(-p.rot))
        return img
