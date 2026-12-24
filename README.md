# CTTR_port

Static port / recompilation of *Crash Tag Team Racing* (PS2, `SLES_534.39`) for Windows, with a Win32 launcher in [lanzador.c](lanzador.c).

> **Note:** This repository does not include the game ISO. You must provide your own legal copy of *Crash Tag Team Racing*.

## Project Structure

- [lanzador.c](lanzador.c) — Windows launcher that detects the OS language, backs up the memory card, opens `controles.txt`, and runs `jugar\juego.exe`.
- [extractor.py](extractor.py) / [extraer_iso.bat](extraer_iso.bat) — Standalone ISO 9660 extractor (no external tools required).
- [build.bat](build.bat) — MSVC build script for `gen.dll`.
- `jugar/` — Runtime folder (`juego.exe`, `nuevos.bin`; `idioma.txt`, `tarjeta/`, and `jugar.log` are generated at runtime).
- `cttr_elf/` — Extracted PS2 executable (`SLES_534.39`, provided by the user via the extractor).
- `src/` — Source code and modules (`gen/`, `genmut/`, `s_gen/`, `s_genmut/`, `gl/`, `gpusrc/`, `inst/`, `ext/`).
- `snapshots/` — Historical development snapshots.
- `tools/` — Auxiliary scripts, logs, and data.

## Quick Start

1. Place your legal *Crash Tag Team Racing* ISO in `Downloads` (or set the `CTTR_ISO` environment variable to its path).
2. Drag and drop your ISO onto [`extraer_iso.bat`](extraer_iso.bat) (or double-click it if the ISO is in `Downloads`), or run:
   ```bat
   python extractor.py "path\to\your.iso"
   ```
   This extracts:
   - `SLES_534.39` → `cttr_elf/SLES_534.39` (required).
   - `AUDIO.IRX`, `LIBSD.IRX`, `SDRDRV.IRX` (if present) → `irx/`.
3. Run `CrashTTR.exe`.
   - The launcher checks for both the ISO and `cttr_elf\SLES_534.39`.
   - It looks for `jugar/` next to the executable, falling back to `%USERPROFILE%\Documents\CTTR_port\jugar`.
   - On first launch, the game language is detected automatically from Windows (`en`, `fr`, `es`, `de`, `it`, `nl`).
   - Your memory card (`jugar\tarjeta`) is backed up to `jugar\tarjeta_inicio`.
   - Game output is written to `jugar\jugar.log`.

## Optional Environment Variables

| Variable | Description |
|---|---|
| `CTTR_ISO` | Custom path to your game ISO. |
| `IDIOMA` | Override language code (`en`, `fr`, `es`, `de`, `it`, `nl`). |
| `VENTANA` | Defaults to `1` if not set. |
| `CHOP` | Defaults to `1` if not set. |
| `VUBLK` | Defaults to `nuevos.bin` if not set. |

## Default Controls

- **Arrow keys:** D-pad / move
- **Z / X / A / S:** Cross / Circle / Square / Triangle
- **Enter:** START
- **Q / W:** L1 / R1
- **1 / 2:** L2 / R2
- **F2:** toggle 4:3 / stretched aspect ratio
- **F3:** toggle smooth / pixelated scaling
- **F4:** cycle language (applies on next launch)

PS4 and Xbox controllers are also supported when connected before launching the game.

## Building `gen.dll`

From a Visual Studio Developer Command Prompt (or after adjusting the `vcvars64.bat` path in [build.bat](build.bat)):

```bat
build.bat
```

## Contributors

- **xhimeneaaa** — Project author and maintainer
- **Claude Code** — Development and port assistance
- **Antigravity** — Repository cleanup, ISO extractor, launcher improvements, and release preparation
