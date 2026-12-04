# Sec(tion) Video Cutter 1.0.0

- A lossless (no re-encoding) video cutter for Windows. 
- It is a modern rebuild of FameRing's powerful "Smart Cutter for DV and DVB."
- Reverse engineered with REA & rebuilt with Claude Code.
- Seek to any frame, mark the parts to keep or remove, then write to a new file.
- Keeps all original video/audio/subtitle data, copied bit-for-bit.
- Supports SDR, HDR, and all resolutions.
- **NO ENCODING, SUPPORTS ALL VIDEO CODECS/FORMATS**

<p align="center">
  <img src="build_assets/SecVideoCutter_yEik0OqCoY.gif" alt="SecVideoCutter demonstration" width="850">
</p>

## Original REA Content
- Included in the ".DECOMPILED_REA_SOURCE" folder so you can build your own version.

## What does this program actually let me do?
- Trim commercials from TV rips and downloaded streams, seamlessly.
- Remove parts of videos that you don't want to share.
- Clipping segments of video for social media.
- Lower the filesize by removing unwanted footage and/or audio from a video.
- Split a video in pieces to bypass filesize limits when uploading on certain platforms.
- Create quick highlight compilations of events, from sports to gaming videos.
- Trim security camera video to only save the piece of footage you want.
- Cut footage as a base to create YouTube videos before importing it into your video editor.
- Remove portions of a movie that bore you or do not feel necessary to keep.

## Running

* **Packaged:** `dist\SecVideoCutter\SecVideoCutter.exe` (one-folder build; copy the whole folder anywhere).
  You can also drag a video onto the exe or pass it as a command-line argument.
* **From source:** `.venv\Scripts\python run.py [video]`

Settings and the log live in `%APPDATA%\SecVideoCutter\` (`secvc.log` is useful if something goes wrong).

## Supported material

| Codec | Containers (open & save) | Notes |
|---|---|---|
| MPEG-2 (DVB / DVD / HDV) | .ts .m2ts .mts .trp .mpg .vob .mkv | |
| H.264 / AVC | .ts .mkv .mp4 .mov .m4v .flv | open-GOP joins fixed up (frame_num / POC continuity) |
| H.265 / HEVC (8/10-bit, HDR10, Dolby Vision) | .mkv .mp4 .mov .ts | joins marked as BLA; HDR / DV metadata kept |
| AV1, VP9 | .mkv .webm .mp4 | |
| DV (dvsd) | .avi .mov .ts .mpg | Matroska cannot hold DV — choose .avi or .mov |

All audio and subtitle tracks are copied; you can pick which ones to keep in the Export dialog.

## Workflow

1. **Open** a video (Ctrl+O or drag & drop). The first frame shows immediately; a keyframe index is
   built in the background (progress in the status bar).
2. **Navigate**: frame-exact stepping, keyframe jumps, timeline scrubbing and zoom, or play with sound.
3. **Mark**: `I` sets a start, `O` sets the end and adds the segment. Choose *Keep* mode (the segments
   are what you save) or *Remove* mode (the segments are cut out).
4. The **blue bar** under the timeline shows exactly what will be written after keyframe alignment.
5. **Export** (Ctrl+E): pick the output file/container, tracks, keyframe snap policy, and whether
   segments go into one joined file or separate files.

Projects (`.secvc`) save the file and all segments; EDL import/export is also supported.

## Keyboard shortcuts

| Key | Action |
|---|---|
| Space | Play / pause |
| ← / → | Previous / next frame |
| Shift + ← / → | Previous / next keyframe |
| Ctrl + ← / → | Back / forward 1 second |
| ↑ / ↓ | Forward / back 10 seconds |
| PgUp / PgDn | Forward / back 1 minute |
| Home / End | Start / end |
| Alt + ← / → | Previous / next segment boundary |
| G | Go to time |
| I or [ | Segment start |
| O or ] | Segment end (adds segment) |
| Esc | Cancel pending start |
| Delete | Delete selected segment |
| Ctrl+Z / Ctrl+Y | Undo / redo |
| Ctrl+E | Export |
| Ctrl+S / Ctrl+L | Save / load project |
| F12 | Save current frame as image |
| F1 | Shortcut help |

## Known limitations (inherent to lossless cutting)

* Cuts are **keyframe-aligned**. "Keep a little extra" (default) widens each segment to the
  surrounding keyframes; "Trim to keyframes inside" narrows it.
* With **open-GOP** sources, a few leading B-frames that referenced the previous GOP can be dropped
  at a join (they cannot be decoded without re-encoding).
* **Raw elementary streams** (.h264, .265, .m2v) have no timestamps — wrap them in MKV first
  (e.g. MKVToolNix, lossless), then open the .mkv.
* The preview of **Dolby Vision profile 5** (no HDR10 base layer) may show wrong colours; the
  exported file is unaffected.

## Project layout

```
secvc/core/   media.py (probe, keyframe index/locator), decoder.py (frame-exact decoding),
              exporter.py (lossless stream-copy cutter), h264.py / bitstream.py (join fix-ups),
              project.py (segments, undo, projects, EDL)
secvc/ui/     mainwindow.py, timeline.py, frameview.py, export_dialog.py, convert.py (HDR preview),
              worker.py (background decode/index threads), theme.py
```

## Building the exe

```
.venv\Scripts\python -m PyInstaller --noconfirm --windowed --name SecVideoCutter ^
  --icon build_assets\secvc.ico --version-file build_assets\version_info.txt ^
  --collect-submodules av run.py
```

Built-in self-test of a packaged build:
`SecVideoCutter.exe --selftest <video> <report.txt>` (opens, seeks, marks, plays, exports; writes PASS/FAIL).

Built with Python, PySide6 (Qt 6, LGPL) and PyAV / FFmpeg (LGPL).
