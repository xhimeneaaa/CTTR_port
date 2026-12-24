<div align="center">

# 🏁 Crash Tag Team Racing — Windows Port

**The PS2 classic, now on your PC.**

![Windows](https://img.shields.io/badge/Windows-x64-0078D6?style=for-the-badge&logo=windows)
![Version](https://img.shields.io/badge/version-0.1.1-orange?style=for-the-badge)

</div>

## 🚀 How to play

| Step | What to do |
|:---:|---|
| 1️⃣ | Open **`CrashTTR.exe`** |
| 2️⃣ | Select your ISO (first time only) |
| 3️⃣ | Race! 🏎️ |

> [!IMPORTANT]
> The game is **not included**. You need your own legal copy as an ISO (PAL / Europe version).

## 🎮 Controls

| Action | Key |
|---|:---:|
| Move | Arrow keys |
| ✕ / ○ / □ / △ | `Z` `X` `A` `S` |
| START | `Enter` |
| L1 / R1 | `Q` `W` |
| L2 / R2 | `1` `2` |
| 4:3 / stretched | `F2` |
| Smooth / pixelated | `F3` |
| Change language (after restart) | `F4` |

🕹️ Using a **PS4 or Xbox** controller? Connect it before opening the game.

## 🌍 Languages

English · Français · Español · Deutsch · Italiano · Nederlands

Automatically detected from your Windows settings.

## Fixes & Improvements

- **Auto-detect Windows language:** On first launch, `CrashTTR.exe` detects the Windows UI language (`en`, `fr`, `es`, `de`, `it`, `nl`). Changes made with `F4` are preserved.
- **Standalone ISO extractor:** `extractor.py` and `extraer_iso.bat` extract `SLES_534.39` and the IRX modules from your own legal ISO without external tools.
- **Fixed launcher paths:** `lanzador.c` locates `data\` relative to `CrashTTR.exe`, supports `CTTR_ISO`, and verifies `cttr_elf\SLES_534.39` before launching.
- **Fixed `build.bat`:** Removed the hardcoded temporary path and duplicate compiler invocation.
- **Repository cleanup:** Removed temporary logs, screenshots, save files, and unused development files. Required game files remain in `data/`.

## How to Play

1. Download and extract the Windows port.
2. Drag and drop your legal *Crash Tag Team Racing* ISO onto `extraer_iso.bat` (or run `python extractor.py "path\\to\\your.iso"`).
3. Run `CrashTTR.exe`.

## ❓ Troubleshooting

- **The menu takes a while:** this is normal, about 15 seconds.
- **The game closes:** check `data\jugar.log`.
- **You want to change the ISO:** delete `iso.txt`.

<details>
<summary>🛠️ For developers</summary>

- `lanzador.c`: Windows launcher.
- `build.bat`: builds `gen.dll` with Visual Studio.
- `src/`: source code. `tools/`: utilities.
- Optional environment variables: `CTTR_ISO`, `IDIOMA`, `VENTANA`, `CHOP`, `VUBLK`.

</details>
