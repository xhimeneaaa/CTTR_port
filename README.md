# Crash Tag Team Racing - Windows Port

Play *Crash Tag Team Racing* on Windows x64 with a keyboard or controller.

> [!IMPORTANT]
> You need your own ISO of the PAL Europe/Australia edition (`SLES_534.39`). Leave enough free space for a second copy of the ISO.

## How to Play

1. [Download the current main build](https://github.com/xhimeneaaa/CTTR_port/archive/refs/heads/main.zip) and extract the entire ZIP to a new folder.
2. Open `CrashTTR.exe` and select your ISO when prompted.
3. Wait for setup to finish. The launcher copies your ISO to `data\game.iso`, extracts `cttr_elf\SLES_534.39`, and starts the game automatically.

On future launches, just open `CrashTTR.exe`. Keep `data\game.iso` in place. You can move the original ISO elsewhere. Setup requires no Python or separate extractor.

## What's New on Main

- **Performance.** All game modules now compile with speed optimizations. The game uses a direct lookup table for indirect calls and skips background profiling writes.
- **Saves.** The game reads and writes `data\memory_card` directly without creating a `tarjeta` link.
- **Window focus.** The game stays in front when `controls.txt` opens in Notepad.

## Keeping Your Saves

Before updating, close the game and back up `data\memory_card` outside the installation folder. If you used an older build, check `data\tarjeta` for saves too.

Extract the update to a new folder. Before launching, copy the **contents** of the save folder you want to use into the new `data\memory_card`. Keep your backup until you have loaded your progress.

## Controls

Connect your PS4 or Xbox controller before starting the game.

| Action | Keyboard |
| --- | --- |
| Move | Arrow keys |
| Cross / Circle / Square / Triangle | `Z` / `X` / `A` / `S` |
| Start | `Enter` |
| L1 / R1 | `Q` / `W` |
| L2 / R2 | `1` / `2` |
| Toggle 4:3 or stretched display | `F2` |
| Toggle smooth or pixelated graphics | `F3` |
| Cycle through languages | `F4` |

Choose English, French, Spanish, German, Italian, or Dutch with `F4`. Restart the game to apply your choice.

## Troubleshooting

- **Slow startup.** Allow about 15 seconds after setup for the menu to appear.
- **Unexpected exit.** Copy `data\game.log` before trying again. Each launch replaces the previous log.
- **Changing the ISO.** Close the game and move both `data\game.iso` and `cttr_elf\SLES_534.39` to a backup folder. Reopen `CrashTTR.exe` to select the new image.

## Building from Source

Run `build.bat` from an x64 Visual Studio Developer Command Prompt with the C++ tools installed. It builds `data\juego.exe` and `CrashTTR.exe`. Intermediate files go to `%TEMP%`.

