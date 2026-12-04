"""Tiny, lossless bitstream edits used when joining segments (no pixel data is touched)."""
from __future__ import annotations

from typing import Optional

HEVC_CRA = 21
HEVC_BLA_W_LP = 16
HEVC_EOS = 36
H264_EOS = 10


def nal_length_size(codec: str, extradata: bytes) -> Optional[int]:
    """NAL length-field size for length-prefixed (MP4/MKV) streams, or None for Annex B."""
    if codec == "hevc" and len(extradata) > 22 and extradata[0] == 1:
        return (extradata[21] & 3) + 1
    if codec == "h264" and len(extradata) > 5 and extradata[0] == 1:
        return (extradata[4] & 3) + 1
    return None


def _nal_offsets(data: bytes, length_size: Optional[int]):
    """Yield the byte offset of every NAL unit header in an access unit."""
    if length_size:
        i, n = 0, len(data)
        while i + length_size <= n:
            size = int.from_bytes(data[i:i + length_size], "big")
            start = i + length_size
            if size <= 0 or start + size > n:
                return
            yield start
            i = start + size
    else:
        i, n = 0, len(data)
        while True:
            j = data.find(b"\x00\x00\x01", i)
            if j < 0 or j + 3 >= n:
                return
            yield j + 3
            i = j + 3


def hevc_cra_to_bla(data: bytes, length_size: Optional[int]) -> bytes:
    """Relabel CRA slice NAL units as BLA_W_LP.

    A CRA picture that does not start the bitstream is decoded as a continuation of the previous
    sequence (wrong POC/order). BLA has identical slice syntax but starts a new coded video
    sequence while still outputting the previous pictures - the standard splice point type.
    """
    buf = None
    for off in _nal_offsets(data, length_size):
        if ((data[off] >> 1) & 0x3F) == HEVC_CRA:
            if buf is None:
                buf = bytearray(data)
            buf[off] = (buf[off] & 0x81) | (HEVC_BLA_W_LP << 1)
    return bytes(buf) if buf is not None else data


def h264_eos(length_size: Optional[int]) -> bytes:
    nal = bytes([H264_EOS])  # forbidden_zero=0, nal_ref_idc=0, type=10
    if length_size:
        return len(nal).to_bytes(length_size, "big") + nal
    return bytes([0, 0, 0, 1]) + nal
