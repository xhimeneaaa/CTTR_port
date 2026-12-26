<div align="center">

# 🏁 Crash Tag Team Racing — Windows Port

**The PS2 classic, now on your PC.**

![Windows x64](https://img.shields.io/badge/Windows-x64-0078D4?style=for-the-badge)
[![Latest release](https://img.shields.io/github/v/release/xhimeneaaa/CTTR_port?style=for-the-badge&label=Release&color=F97316)](https://github.com/xhimeneaaa/CTTR_port/releases/latest)
![Languages](https://img.shields.io/badge/Languages-6-805AD5?style=for-the-badge)

[![Download the main build for Windows](https://img.shields.io/badge/Download_main_build-Windows_ZIP-16834A?style=for-the-badge&logo=github&logoColor=white)](https://github.com/xhimeneaaa/CTTR_port/archive/refs/heads/main.zip)

[Quick start](#quick-start) · [Controls](#controls) · [Save files](#save-files) · [Troubleshooting](#troubleshooting)

</div>

> [!IMPORTANT]
> Bring your own **PAL Europe/Australia ISO** (`SLES_534.39`). Setup makes a local copy, so leave enough free space for a second ISO.

<a id="quick-start"></a>

## 🚀 Quick start

| Step | What to do |
| :---: | --- |
| 1️⃣ | [Download the Windows ZIP](https://github.com/xhimeneaaa/CTTR_port/archive/refs/heads/main.zip) and extract it to a new folder. |
| 2️⃣ | Run **`CrashTTR.exe`** and select your ISO when prompted. |
| 3️⃣ | Wait for setup to finish. The game starts automatically. 🏎️ |

The launcher copies your ISO to `data\game.iso` and extracts `cttr_elf\SLES_534.39`. Setup requires no Python or separate extractor.

> [!TIP]
> **Next time, just open `CrashTTR.exe`.** Keep `data\game.iso` in place. You can move the original ISO elsewhere.

## ⚡ What's new on main

- **Performance** — All game modules compile with speed optimizations. The game uses a direct lookup table for indirect calls and skips background profiling writes.
- **Save files** — The game saves directly to `data\memory_card` without creating a `tarjeta` link.
- **Window focus** — The game stays in front when `controls.txt` opens in Notepad.

<a id="controls"></a>

## 🎮 Controls

Connect your **PS4 or Xbox controller** before starting the game.

| Action | Keyboard |
| --- | :---: |
| Move | <kbd>←</kbd> <kbd>↑</kbd> <kbd>↓</kbd> <kbd>→</kbd> |
| Cross ✕ / Circle ○ / Square □ / Triangle △ | <kbd>Z</kbd> / <kbd>X</kbd> / <kbd>A</kbd> / <kbd>S</kbd> |
| Start | <kbd>Enter</kbd> |
| L1 / R1 | <kbd>Q</kbd> / <kbd>W</kbd> |
| L2 / R2 | <kbd>1</kbd> / <kbd>2</kbd> |
| 4:3 or stretched display | <kbd>F2</kbd> |
| Smooth or pixelated graphics | <kbd>F3</kbd> |
| Change language | <kbd>F4</kbd> |

## 🌍 Languages

**English** · **Français** · **Español** · **Deutsch** · **Italiano** · **Nederlands**

Press <kbd>F4</kbd> to cycle through languages. Restart the game to apply your choice.

<a id="save-files"></a>

## 💾 Save files

> [!WARNING]
> Before updating, close the game and back up `data\memory_card` outside the installation folder. Older builds may also have saves in `data\tarjeta`.

1. Extract the update to a new folder.
2. Copy the **contents** of your backed-up save folder into the new `data\memory_card`.
3. Start the game and check your progress before deleting your backup.

<a id="troubleshooting"></a>

## 🔧 Troubleshooting

<details>
<summary><strong>The menu takes a while to appear</strong></summary>

Allow about 15 seconds after setup for the menu to load.

</details>

<details>
<summary><strong>The game closes unexpectedly</strong></summary>

Copy `data\game.log` before trying again. Each launch replaces the previous log.

</details>

<details>
<summary><strong>I want to switch to another ISO</strong></summary>

Close the game and move both `data\game.iso` and `cttr_elf\SLES_534.39` to a backup folder. Reopen `CrashTTR.exe` to select the new image.

</details>

## 🛠️ Building from source

Run `build.bat` from an x64 Visual Studio Developer Command Prompt with the C++ tools installed. It builds `data\juego.exe` and `CrashTTR.exe`. Intermediate files go to `%TEMP%`.

