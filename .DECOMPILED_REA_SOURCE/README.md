# Smart Cutter for DV and DVB v1.11.3: reverse-engineering notes

Target: `smart.exe` (30,702,080 bytes, PE32 i386 GUI, MinGW GCC toolchain, linker 2.56), sha256 in `01_pe_analysis/smart_pe.json`.
Tools: pefile/capstone (Python), Ghidra 12.2 headless (auto-analysis 265 s, 18,878 functions).

For your own interoperability/rebuild use only. The decompiled output is derived from FameRing's
copyrighted binary, so don't redistribute it. The registration/key-check code was deliberately
**not** exported (12 functions excluded), and `profile/key.txt` was neither read nor copied.

## Folder layout

| Folder | Contents |
|---|---|
| `01_pe_analysis/` | `*_pe.json` (sections, imports, exports, resources), `*_strings.txt` (all ASCII/UTF-16 strings with file offsets), `smartcutter_app_strings.txt` (FameRing's own string block), extracted icon resources |
| `02_help_chm/` | Unpacked `help.chm` (HTML, images, TOC) + `help_fulltext.md` (plain-text feature spec) |
| `03_ghidra_decompiled/` | `functions/*.c`: 1,298 decompiled functions (301 FameRing "seed" functions that reference app strings, plus their callees to depth 2). `smartcutter_app_all.c` = all of them concatenated. `app_functions_index.tsv` = address/size/depth/strings per function. `all_functions.tsv` = every function in the binary |
| `04_profile_formats/` | Language files + `lang_tables.json` (162 UI message keys × en/de/it) |
| `tools/` | Scripts used to produce all of the above (re-runnable) |

The full Ghidra project (renameable, browsable in the GUI) is at `C:\Users\Admin\sc-re-tools\ghidra-proj\SmartCutter.gpr`.

## What the binary is made of

About 95% of the 22.5 MB `.text` section is statically linked open-source code. **Don't port it; use current upstream versions.**

| Component | Version found | Evidence |
|---|---|---|
| MPlayer / MEncoder | 1.0rc4-4.2.4 | playback, demuxers, `libaf` audio filters, `vo_gl`/`ao_dsound`/`ao_win32` |
| FFmpeg (inside MPlayer) | old, Lavf57 | MPlayer's libavcodec/libavformat |
| FFmpeg (second copy) | **6.0** (Lavc/Lavf 60.3.100) | configure `--enable-gpl --enable-libx265 --disable-dxva2`; used for HEVC/10-bit (v1.11.x) |
| x265 / x264 | present | "HEVC encoder version %s", x264 asm messages |
| libmpeg2 | 0.4.0b | MPEG-1/2 decode |
| liba52, libmad, faad2, LAME | present | AC3/MP2/MP3/AAC |
| libpng 1.4.3, zlib 1.2.3 | present | |
| FLTK 1.x | present | GUI toolkit (`Fl_Window`, `fltk_win4dx`, `FLTK_SCHEME`), drawn via OpenGL32 |
| pthreads-win32 | `pthreadGC2.dll` | threading |
| `MsVc17.dll` | 2010, MSVC-built | Standalone **H.264 encoder** loaded via `LoadLibrary`; exports `lib17init/lib17encode/lib17uninit/put_src_data/get_src_data/get_num_src_buf`. Registered as MEncoder video encoder `MsVc17h264`. Replace with libx264 / FFmpeg. |

Licensing note for the rebuild: MPlayer and this FFmpeg build are **GPL**, so any rebuild linking the same libraries must be GPL-compatible (or use an LGPL FFmpeg build without x264/x265).

## FameRing application layer (what you actually need to rewrite)

Original source modules (from leaked `assert` paths): `facApi/facPlay.c`, `facApi/dynamicIndex.c`,
`facApi/facPreroll.c`, `facApi/fixMpeg.c`. App code lives at roughly `0x00540000–0x00610000`, plus
batch-list UI at `0x019e95a0`.

### Function map (Ghidra addresses; names are mine, inferred from strings and behaviour)

| Address | Proposed name | Role |
|---|---|---|
| `005885ec` | `lang_load` | Reads `profile/*_lang.txt` into ~160 global string pointers |
| `0058b300` / `0058b454` / `0058b468` | `lang_select_*` | Chooses user/de/it language file |
| `005ae938`–`005aee7c` | `const_index_*` | GOP index for **constant-size** formats (`const_insert_gop`, info lookups) |
| `005af850`–`005afa84` | `dyn_append_gop` / `dyn_end_gop` | **Dynamic GOP index** (`dynamicIndex.c`) built while parsing PS/TS: per GOP stores packet pos, GOP pos and end |
| `005b0244` | `find_index_node` | Byte position → GOP/frame node lookup |
| `005b0514`–`005b0d8c` | `pre_valid_frame_*` | Find previous decodable frame (I-frame) for a position, per format |
| `005b1800` / `005b1a70` | `avi_index_info` / `avi_insert_gop` | Same index model for AVI |
| `005b508c` | `build_mencoder_cmdline` | Builds MEncoder arg vectors (`-mpegopts`, `scale=`, `harddup`, `-nosound`, elementary output) |
| `005b6cf4` | `do_convert` | 28 KB master conversion/cut routine (`do_convert () 0..N` trace points) |
| `005be860` | **`smart_cut`** | Smart-cut pipeline (see below) |
| `005c236c` | `smart_merge` | Joins re-encoded head/tail with stream-copied middle ("smart merge done, cur pos is 0x%I64x") |
| `005c03c8`, `005c34f0`, `005c4da0`, `005c6d30`, `005c7248`, `005c7b28` | `probe_*` / `open_movie_*` | MPlayer `open_stream`+`demux_open` wrappers for property probing / index init per format |
| `005cb288` | `player_init` | MPlayer playback init (vo `directx`/`direct3d`, subtitles, font) |
| `005ce908`, `005d2dcc` | `fac_seek` | Frame-accurate seek: restart from GOP start, decode forward to target frame |
| `005d17f8`, `005d19b4` | `edl_write` | Writes `noname.edl` |
| `005e0768` | `edl_load` | Loads cut points from an EDL file |
| `005e0cd0` | `main_window_build` | Builds main FLTK window (title, timecode fields) |
| `005e3528` | `cut_panel_build` | "SMART CUT PS/TS", Smart Video / Smart Audio panel |
| `005ed1b0` | `callback_convert` | Start-batch handler, validates input, calls `GetEncoderConfig` |
| `005efedc` / `005f00dc` | `settings_save` / `settings_load` | `profile/vs_fame.ini` (and `mfi.ini`) |
| `005eb1b4`, `005eb394`, `005eb45c`, `005eceac` | `encoder_cfg_*` | Read/write the 14-int encoder profile (`user.cfp`) |
| `00602b80`, `0060485c`, `019e95a0`, `019f253c` | `batch_*` | Batch list: add/remove/view/clear, context menu |

### Smart-cut algorithm (`005be860` + `005c236c`)

For each segment [in, out]:
1. Look up the GOP containing `in` and the GOP containing `out` using the GOP index (`find_index_node`, `pre_valid_frame`).
2. **Head**: decode from the GOP start, re-encode only frames `in`…end-of-that-GOP into `1st.gop.ts|mpg` / `pre.part.ts|mpg` (packet list `enc.pre.pack.lst`).
3. **Middle**: stream-copy whole GOPs byte-for-byte ("middle part, from 0x… to 0x…"; source packet lists `org.tab/pre/1st/end.pack.lst`).
4. **Tail**: re-encode from the start of the last GOP up to `out` into `end.part.ts|mpg` (`enc.end.pack.lst`).
5. **Merge** (`SmartMergeVideo*`): splice head + middle + tail into one PS/TS, fixing PTS/DTS ("1st/pre/end smart pts %d, dts %d") and continuity. Audio is cut at packet boundaries.
6. Delete the temp files listed above.

Modern equivalent: libavformat demux → find keyframes → re-encode boundary GOPs with the same codec parameters (libavcodec/x264/x265/mpeg2) → `av_interleaved_write_frame` with stream-copied packets in between → rewrite timestamps. Tools like LosslessCut / `ffmpeg -ss … -c copy` plus boundary re-encode implement the same idea.

## File formats

### `profile/vs_fame.ini` (settings, line-based text, written by `005efedc`)
Spaces inside paths are stored as `*` (e.g. `2050*(2018)*[WEBRip]`).

| Line | Type | Meaning |
|---|---|---|
| 1 | path | Subtitle/OSD font file (`./DefArial.ttf`) |
| 2–3 | int | flags (globals `01a9c304`, `01a9c308`) |
| 4 | path (`*`=space) | Last output folder |
| 5 | path (`*`=space) | Last opened movie |
| 6 | string | Language code (`en`) |
| 7–14 | int ×8 | UI option flags: preview, auto-deinterlace, VU meter, full mode, slow/TsMuxer-fix mode, etc. (globals `021ba380, 021ba350, 021bc718, 01a9c1e4, 021ba990, 01a97028, 01a9c424, 021bfcc8`). Exact mapping per checkbox not yet confirmed: toggle one option, save, and diff to pin each line down. |

### `profile/user.cfp` (encoder profile)
One line, 14 comma-separated ints: `fscanf("%d, %d, … ×14")`. Sample: `0, 1, 0, 12, 6000, 1, 1, 720, 576, 9, 128, 1, 0, 2`.
Likely, but not yet confirmed: GOP size 12, video bitrate 6000 kbps, 720×576 (PAL), audio bitrate 128 kbps; the rest are format/codec/aspect/channel indices.

### EDL (`noname.edl`, load via `005e0768`)
MPlayer EDL: one line per region, `start_seconds<TAB>end_seconds<TAB>action` (written `%.2f\t%.2f\t0`, read `%f %f %d`; action 0 = skip/cut).

### `profile/*_lang.txt`
Pairs of lines: `;MSG_Key` then the translated text. 162 keys, same set in every language. See `04_profile_formats/lang_tables.json`.

### `.prj` project / batch files
Save/load cut points ("Project File Name(*.prj)", `MSG_BatchSave/Load`). The writer wasn't among the string-seeded functions; find it by cross-referencing the `*.prj` filter string in the Ghidra project.

## Feature list (from strings + help)
Open DV/DVB/AVCHD/MPEG-2/H.264/HEVC (10-bit since 1.11.3) in TS/M2TS/MTS/TRP/VOB/MPG/MP4/MOV;
frame-accurate stepping with I/P/B display; in/out cut points; segment list; batch list with link/merge
into one output; smart cut (re-encode only GOP boundaries) for PS/TS; full re-encode via MEncoder;
EDL import; commercial detection ("Scan for Commercials and Advertisements"); "Prepare Video File for
TsMuxer" fix mode; frame capture to image; audio stream selection; VU meter; goto timecode;
progress monitor with pause/stop/preview/shutdown-when-done; en/de/it UI.

## Suggested next steps
1. Open the Ghidra project in the GUI and rename functions using the table above; re-export for readable C.
2. Confirm `vs_fame.ini` / `user.cfp` field meanings by toggling one option at a time and diffing.
3. Rebuild on FFmpeg 7.x (libavformat/libavcodec) with Qt 6 or FLTK 1.4, porting only the index, seek, smart-cut and merge logic.
