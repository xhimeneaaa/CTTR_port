## Fixes & Improvements

Select your ISO once and the game starts as soon as setup finishes. You no longer need to reopen `CrashTTR.exe` to play.

- **First launch.** Choosing an ISO from another folder no longer changes where the launcher looks for game files.
- **Automatic setup.** The launcher copies your ISO to `data\game.iso` and extracts `cttr_elf\SLES_534.39` before starting the game. No Python or separate extractor is required.
- **Window focus.** The controls guide opens in Notepad while the game stays in front.
- **Startup logs.** Each launch replaces `data\game.log`. If the game closes unexpectedly, save a copy of the log before trying again.

## How to Play

1. Extract `CTTR_port-v0.1.2.zip` to a new folder.
2. Run `CrashTTR.exe` and select your own *Crash Tag Team Racing* ISO (PAL, Europe/Australia, `SLES_534.39`).
3. Wait for the ISO to finish copying. The game starts automatically.

Next time, just run `CrashTTR.exe`. Keep `data\game.iso` in place. The original ISO is only needed for setup.
