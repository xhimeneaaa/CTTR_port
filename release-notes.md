## Fixes & Improvements

- **Auto-detect Windows language:** On first launch, `CrashTTR.exe` detects the Windows UI language (`en`, `fr`, `es`, `de`, `it`, `nl`). Changes made with `F4` are preserved.
- **Standalone ISO extractor:** Added `extractor.py` and `extract_iso.bat` with drag-and-drop support and no external tools required. It extracts `SLES_534.39` and IRX modules from your own legal ISO.
- **Fixed launcher paths:** `launcher.c` locates `data/` relative to `CrashTTR.exe`, supports `CTTR_ISO`, and verifies `cttr_elf\SLES_534.39` before launching.
- **Fixed `build.bat`:** Removed the hardcoded temporary path and duplicate compiler invocation.

## How to Play

1. Download and extract the Windows port.
2. Drag and drop your legal *Crash Tag Team Racing* ISO onto `extract_iso.bat`.
3. Run `CrashTTR.exe`.
