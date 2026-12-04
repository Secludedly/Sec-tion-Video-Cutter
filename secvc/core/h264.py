"""H.264 slice-header renumbering for lossless joins at open-GOP (non-IDR) keyframes.

When two pieces of an H.264 stream are joined and the second starts with a non-IDR I-frame
(recovery point, typical for broadcast), the decoder continues deriving ``frame_num`` gaps and
picture order counts (POC) from the first piece. POCs then appear to go backwards and decoders
drop or misorder frames. ``frame_num`` and ``pic_order_cnt_lsb`` are fixed-width slice-header
fields, so they can be offset in place without touching any picture data. Each later piece is
renumbered to continue exactly where the previous piece ended.
"""
from __future__ import annotations

import re
from typing import Optional

_ESC = re.compile(rb"\x00\x00(?=[\x00-\x03])")
HIGH_PROFILES = {100, 110, 122, 244, 44, 83, 86, 118, 128, 138, 139, 134, 135}


def unescape(nal: bytes) -> bytes:
    return nal.replace(b"\x00\x00\x03", b"\x00\x00")


def escape(rbsp: bytes) -> bytes:
    out = _ESC.sub(b"\x00\x00\x03", rbsp)
    if out.endswith(b"\x00"):
        out += b"\x03"
    return out


class BitReader:
    def __init__(self, data: bytes, pos: int = 0):
        self.d = data
        self.p = pos  # bit position

    def u(self, n: int) -> int:
        v = 0
        for _ in range(n):
            byte = self.d[self.p >> 3]
            v = (v << 1) | ((byte >> (7 - (self.p & 7))) & 1)
            self.p += 1
        return v

    def ue(self) -> int:
        zeros = 0
        while self.u(1) == 0:
            zeros += 1
            if zeros > 31:
                raise ValueError("bad exp-golomb")
        return (1 << zeros) - 1 + (self.u(zeros) if zeros else 0)

    def se(self) -> int:
        k = self.ue()
        return (k + 1) // 2 if k & 1 else -(k // 2)


def write_bits(buf: bytearray, pos: int, n: int, value: int):
    for i in range(n):
        bit = (value >> (n - 1 - i)) & 1
        b = (pos + i) >> 3
        sh = 7 - ((pos + i) & 7)
        buf[b] = (buf[b] & ~(1 << sh)) | (bit << sh)


class SPS:
    def __init__(self, rbsp: bytes):
        r = BitReader(rbsp, 8)  # skip NAL header
        profile = r.u(8)
        r.u(16)  # constraint flags + level
        self.id = r.ue()
        self.separate_colour_plane = 0
        if profile in HIGH_PROFILES:
            cf = r.ue()
            if cf == 3:
                self.separate_colour_plane = r.u(1)
            r.ue(); r.ue(); r.u(1)  # bit depths, qpprime
            if r.u(1):  # seq_scaling_matrix_present
                for i in range(8 if cf != 3 else 12):
                    if r.u(1):
                        size = 16 if i < 6 else 64
                        last = nxt = 8
                        for _ in range(size):
                            if nxt != 0:
                                nxt = (last + r.se() + 256) % 256
                            last = nxt if nxt != 0 else last
        self.log2_max_frame_num = r.ue() + 4
        self.poc_type = r.ue()
        self.log2_max_poc_lsb = 0
        if self.poc_type == 0:
            self.log2_max_poc_lsb = r.ue() + 4
        elif self.poc_type == 1:
            r.u(1); r.se(); r.se()
            for _ in range(r.ue()):
                r.se()
        r.ue(); r.u(1)  # max_num_ref_frames, gaps allowed
        r.ue(); r.ue()  # size
        self.frame_mbs_only = r.u(1)


class PPS:
    def __init__(self, rbsp: bytes):
        r = BitReader(rbsp, 8)
        self.id = r.ue()
        self.sps_id = r.ue()


def nal_units(data: bytes, length_size: Optional[int]):
    """Yield (prefix_bytes, nal_bytes) covering the whole access unit."""
    if length_size:
        i, n = 0, len(data)
        while i + length_size <= n:
            size = int.from_bytes(data[i:i + length_size], "big")
            j = i + length_size
            if size <= 0 or j + size > n:
                yield data[i:], b""  # malformed tail: pass through untouched
                return
            yield data[i:j], data[j:j + size]
            i = j + size
        if i < n:
            yield data[i:], b""
    else:
        starts = [m.start() for m in re.finditer(rb"\x00\x00\x01", data)]
        if not starts:
            yield data, b""
            return
        if starts[0] > 0:
            # bytes before the first start code (e.g. leading zero of a 4-byte start code)
            pass
        prev_end = 0
        for k, s in enumerate(starts):
            nal_start = s + 3
            nal_end = starts[k + 1] if k + 1 < len(starts) else len(data)
            # trailing zero belongs to next 4-byte start code
            stop = nal_end
            while k + 1 < len(starts) and stop > nal_start and data[stop - 1] == 0:
                stop -= 1
            yield data[prev_end:nal_start], data[nal_start:stop]
            prev_end = stop


def build_au(parts, length_size: Optional[int]) -> bytes:
    out = bytearray()
    for prefix, nal in parts:
        if length_size and nal:
            out += len(nal).to_bytes(length_size, "big")
        else:
            out += prefix
        out += nal
    return bytes(out)


class H264Renumberer:
    """Tracks frame_num/POC of the output stream and renumbers joined segments."""

    def __init__(self, extradata: bytes, length_size: Optional[int]):
        self.ls = length_size
        self.sps: dict[int, SPS] = {}
        self.pps: dict[int, PPS] = {}
        self._load_extradata(extradata)
        # output-stream state
        self.prev_ref_fn: Optional[int] = None
        self.prev_msb = 0
        self.prev_lsb = 0
        self.max_poc: Optional[int] = None
        # active rewrite for current segment
        self.d_fn = 0
        self.d_lsb = 0
        self.active = False
        self.pending_start = False
        self.failed = False

    def _load_extradata(self, ex: bytes):
        try:
            if len(ex) > 6 and ex[0] == 1:  # avcC
                i = 6
                for _ in range(ex[5] & 0x1F):
                    n = int.from_bytes(ex[i:i + 2], "big"); i += 2
                    self._param(ex[i:i + n]); i += n
                cnt = ex[i]; i += 1
                for _ in range(cnt):
                    n = int.from_bytes(ex[i:i + 2], "big"); i += 2
                    self._param(ex[i:i + n]); i += n
            elif ex:
                for _, nal in nal_units(ex, None):
                    if nal:
                        self._param(nal)
        except Exception:
            pass

    def _param(self, nal: bytes):
        t = nal[0] & 0x1F
        try:
            if t == 7:
                s = SPS(unescape(nal)); self.sps[s.id] = s
            elif t == 8:
                p = PPS(unescape(nal)); self.pps[p.id] = p
        except Exception:
            pass

    def start_segment(self, joined: bool):
        """Call before the first packet of every segment."""
        self.active = False
        self.pending_start = joined

    def process(self, data: bytes) -> bytes:
        """Inspect (and if needed rewrite) one access unit. Never raises."""
        if self.failed:
            return data
        try:
            return self._process(data)
        except Exception:
            self.failed = True  # unknown bitstream feature: stop touching it
            return data

    def _process(self, data: bytes) -> bytes:
        parts = list(nal_units(data, self.ls))
        changed = False
        new_parts = []
        first_slice_done = False
        for prefix, nal in parts:
            if not nal:
                new_parts.append((prefix, nal)); continue
            t = nal[0] & 0x1F
            if t in (7, 8):
                self._param(nal)
            if t not in (1, 5):
                new_parts.append((prefix, nal)); continue
            rbsp = unescape(nal)
            r = BitReader(rbsp, 8)
            first_mb = r.ue(); r.ue()  # slice_type
            pps = self.pps[r.ue()]
            sps = self.sps[pps.sps_id]
            if sps.separate_colour_plane:
                r.u(2)
            fn_pos = r.p
            fn = r.u(sps.log2_max_frame_num)
            field = 0
            if not sps.frame_mbs_only:
                field = r.u(1)
                if field:
                    r.u(1)
            if t == 5:
                r.ue()  # idr_pic_id
            lsb_pos = r.p if sps.poc_type == 0 else None
            lsb = r.u(sps.log2_max_poc_lsb) if sps.poc_type == 0 else 0
            ref = (nal[0] >> 5) & 3
            max_fn = 1 << sps.log2_max_frame_num
            max_lsb = 1 << sps.log2_max_poc_lsb if sps.poc_type == 0 else 1

            if not first_slice_done:
                first_slice_done = True
                if t == 5:
                    self.active = False
                    self.pending_start = False
                elif self.pending_start:
                    self.pending_start = False
                    if self.prev_ref_fn is not None:
                        self.d_fn = ((self.prev_ref_fn + 1) - fn) % max_fn
                        if sps.poc_type == 0 and self.max_poc is not None:
                            prev_poc = self.prev_msb + self.prev_lsb
                            target = max(self.max_poc + 2, prev_poc + 2)
                            if target - prev_poc >= max_lsb // 2:
                                target = prev_poc + max_lsb // 2 - 1
                            self.d_lsb = ((target % max_lsb) - lsb) % max_lsb
                        else:
                            self.d_lsb = 0
                        self.active = True
            if self.active and t == 1:
                nfn = (fn + self.d_fn) % max_fn
                nlsb = (lsb + self.d_lsb) % max_lsb if lsb_pos is not None else lsb
                if nfn != fn or nlsb != lsb:
                    buf = bytearray(rbsp)
                    write_bits(buf, fn_pos, sps.log2_max_frame_num, nfn)
                    if lsb_pos is not None:
                        write_bits(buf, lsb_pos, sps.log2_max_poc_lsb, nlsb)
                    new_nal = escape(bytes(buf))
                    if unescape(new_nal) != bytes(buf):
                        raise ValueError("escape round-trip failed")
                    nal = new_nal
                    changed = True
                fn, lsb = nfn, nlsb
            # track output state (once per picture: first slice of the picture)
            if first_mb == 0:
                if t == 5:
                    self.prev_msb, self.prev_lsb = 0, 0
                    self.max_poc = None
                msb = self.prev_msb
                if sps.poc_type == 0:
                    if lsb < self.prev_lsb and (self.prev_lsb - lsb) >= max_lsb // 2:
                        msb = self.prev_msb + max_lsb
                    elif lsb > self.prev_lsb and (lsb - self.prev_lsb) > max_lsb // 2:
                        msb = self.prev_msb - max_lsb
                    poc = msb + lsb
                    self.max_poc = poc if self.max_poc is None else max(self.max_poc, poc)
                if ref:
                    self.prev_ref_fn = fn
                    if sps.poc_type == 0:
                        self.prev_msb, self.prev_lsb = msb, lsb
            new_parts.append((prefix, nal))
        if not changed:
            return data
        return build_au(new_parts, self.ls)
