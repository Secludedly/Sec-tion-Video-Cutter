"""Static triage of Smart Cutter PE files -> DECOMPILED/01_pe_analysis."""
import sys, os, re, json, hashlib, pefile

SRC = sys.argv[1]
OUT = os.path.join(sys.argv[2], "01_pe_analysis")
os.makedirs(OUT, exist_ok=True)


def strings(data, minlen=5):
    ascii_re = re.compile(rb"[\x20-\x7e]{%d,}" % minlen)
    utf16_re = re.compile(rb"(?:[\x20-\x7e]\x00){%d,}" % minlen)
    for m in ascii_re.finditer(data):
        yield m.start(), "A", m.group().decode("ascii")
    for m in utf16_re.finditer(data):
        yield m.start(), "W", m.group().decode("utf-16le")


for name in ("smart.exe", "MsVc17.dll", "pthreadGC2.dll"):
    path = os.path.join(SRC, name)
    data = open(path, "rb").read()
    pe = pefile.PE(data=data)
    base = os.path.splitext(name)[0]
    info = {
        "file": name, "size": len(data),
        "sha256": hashlib.sha256(data).hexdigest(),
        "machine": hex(pe.FILE_HEADER.Machine),
        "timestamp": pe.FILE_HEADER.TimeDateStamp,
        "image_base": hex(pe.OPTIONAL_HEADER.ImageBase),
        "entry_point_rva": hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
        "subsystem": pe.OPTIONAL_HEADER.Subsystem,
        "linker": f"{pe.OPTIONAL_HEADER.MajorLinkerVersion}.{pe.OPTIONAL_HEADER.MinorLinkerVersion}",
        "sections": [], "imports": {}, "exports": [], "resources": [],
    }
    for s in pe.sections:
        info["sections"].append({
            "name": s.Name.rstrip(b"\0").decode(errors="replace"),
            "rva": hex(s.VirtualAddress), "vsize": s.Misc_VirtualSize,
            "rawsize": s.SizeOfRawData, "entropy": round(s.get_entropy(), 3),
        })
    if hasattr(pe, "DIRECTORY_ENTRY_IMPORT"):
        for imp in pe.DIRECTORY_ENTRY_IMPORT:
            info["imports"][imp.dll.decode()] = [
                (i.name.decode() if i.name else f"ord_{i.ordinal}") for i in imp.imports]
    if hasattr(pe, "DIRECTORY_ENTRY_EXPORT"):
        for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            info["exports"].append({"name": e.name.decode() if e.name else None,
                                    "ordinal": e.ordinal, "rva": hex(e.address)})
    if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
        rdir = os.path.join(OUT, base + "_resources")
        for t in pe.DIRECTORY_ENTRY_RESOURCE.entries:
            tname = str(t.name) if t.name else pefile.RESOURCE_TYPE.get(t.id, str(t.id))
            for n in getattr(t, "directory", None).entries if hasattr(t, "directory") else []:
                for l in n.directory.entries:
                    d = l.data.struct
                    blob = pe.get_data(d.OffsetToData, d.Size)
                    nid = str(n.name) if n.name else str(n.id)
                    os.makedirs(rdir, exist_ok=True)
                    fn = f"{tname}_{nid}_{l.id}.bin"
                    open(os.path.join(rdir, fn), "wb").write(blob)
                    info["resources"].append({"type": tname, "name": nid, "lang": l.id,
                                              "size": d.Size, "file": fn})
    json.dump(info, open(os.path.join(OUT, base + "_pe.json"), "w"), indent=1)
    with open(os.path.join(OUT, base + "_strings.txt"), "w", encoding="utf-8") as f:
        for off, kind, s in sorted(strings(data)):
            f.write(f"{off:08x} {kind} {s}\n")
    print(name, "sections", len(info["sections"]), "imports",
          sum(len(v) for v in info["imports"].values()), "exports", len(info["exports"]),
          "resources", len(info["resources"]))
