## Fixes & Improvements

- **Auto-detect Windows language:** On first launch, `CrashTTR.exe` detects the Windows UI language (`en`, `fr`, `es`, `de`, `it`, `nl`). Changes made with `F4` are preserved.
- **Automatic ISO setup:** On first launch, `CrashTTR.exe` lets you select your legal ISO and copies it to `data\game.iso`.
- **Fixed launcher paths:** `launcher.c` locates `data/` relative to `CrashTTR.exe`, supports `CTTR_ISO`, and verifies `cttr_elf\SLES_534.39` before launching.
- **Fixed `build.bat`:** Removed the hardcoded temporary path and duplicate compiler invocation.

## How to Play

1. Download and extract the Windows port.
2. Run `CrashTTR.exe` and select your legal *Crash Tag Team Racing* ISO.
3. The ISO is copied into `data\game.iso` and the game starts.
