<div align="center">

# 🏁 Crash Tag Team Racing — Windows Port

**The PS2 classic, now on your PC.**

![Windows x64](https://img.shields.io/badge/Windows-x64-0078D4?style=for-the-badge)
[![Latest release](https://img.shields.io/github/v/release/xhimeneaaa/CTTR_port?style=for-the-badge&label=Release&color=F97316)](https://github.com/xhimeneaaa/CTTR_port/releases/latest)

[Features](#features) · [Controls](#controls) · [Troubleshooting](#troubleshooting) · [**📖 Tutorial**](#tutorial)

</div>

Play *Crash Tag Team Racing* on Windows with a keyboard or controller. Explore the park on foot, then hit the track and team up with another car to take turns driving and firing the turret.

<a id="features"></a>

## 🏎️ Features & compatibility

| Feature | Details |
| --- | --- |
| 🖥️ Platform | Windows x64 |
| 🎞️ Frame rate | 50 FPS target (PAL). Actual FPS depends on your PC and the scene. |
| 📊 FPS counter | Press <kbd>F5</kbd> to show or hide the current frame rate. |
| 👥 Local multiplayer | Two players on one PC with a keyboard and a controller or two compatible controllers |
| 🎮 Controllers | DualShock 4 (PS4), Xbox and other XInput controllers |
| 📳 Vibration | Supported on DualShock 4 over USB or Bluetooth and on rumble-capable XInput controllers |
| ⌨️ Keyboard | Arrow keys for movement and steering, with action keys listed below |
| 📺 Display | Switch between 4:3 and stretched display with <kbd>F2</kbd> |
| 🖼️ Image filtering | Switch between smooth and pixelated graphics with <kbd>F3</kbd> |
| 🌍 Languages | English, Français, Español, Deutsch, Italiano and Nederlands |
| 💾 Saves | Local saves in `data\memory_card` with a backup in `data\memory_card_backup` |
| 💿 Setup | Built-in ISO setup. No Python or separate extractor required. |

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
| Show or hide the FPS counter | <kbd>F5</kbd> |

Press <kbd>F4</kbd> to cycle through languages. Restart the game to apply your choice.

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

<a id="tutorial"></a>

## 📖 Tutorial

> [!IMPORTANT]
> You'll need your own ISO of the **PAL Europe/Australia edition** (`SLES_534.39`). Leave enough free space for a second copy of the ISO.

### 1. Download the Windows port

Open the [latest release](https://github.com/xhimeneaaa/CTTR_port/releases/latest). Under **Assets**, download the ZIP ending in `-windows.zip`. Right-click the ZIP in Windows, select **Extract All**, and choose a new folder.

Keep both executables in `data`. Run `CrashTTR.exe` to select AVX2 automatically on compatible PCs. Other PCs use the standard version. Check `data\game.log` to see which executable started.

### 2. Set up your controller

If you're using a controller, connect it before opening the game. For a wireless DualShock 4, pair it in Windows Bluetooth settings first. Keyboard players can skip this step.

### 3. Select your ISO

Open the extracted folder and run **`CrashTTR.exe`**. Select your ISO and click **Open**. The launcher copies it to `data\game.iso`, extracts `cttr_elf\SLES_534.39`, and starts the game automatically.

### 4. Start playing

The controls guide opens in Notepad. Give the game about 15 seconds to reach the menu, then press <kbd>Enter</kbd> or **Start** on your controller.

> [!TIP]
> Next time, just run `CrashTTR.exe`. Keep `data\game.iso` in place. You can move the original ISO elsewhere.

### 5. Check your frame rate (optional)

Press <kbd>F5</kbd> while playing. A green FPS counter appears in the upper-left corner and updates once a second. Press <kbd>F5</kbd> again to hide it. The counter starts hidden each time you launch the game.

### Play together on one PC

Select **Multiplayer** from the main menu. The game assigns controls automatically.

| Connected devices | Player 1 | Player 2 |
| --- | --- | --- |
| Keyboard and one controller | Keyboard | Controller |
| Two XInput controllers or two WinMM controllers | First controller | Second controller |

With one controller, use the keyboard to navigate as Player 1 after entering Multiplayer. Return to the main menu to use that controller for single-player again. Mixed XInput and WinMM pairs are not supported in this build.

Press <kbd>F5</kbd> to check the frame rate. Split-screen races can run slower than single-player races. While multiplayer is active, `data\game.log` records frame timing every five seconds.

### Updating without losing progress

Close the game and back up `data\memory_card` outside the installation folder. Extract the latest release to a new folder and copy the **contents** of your backup into the new `data\memory_card` before launching. Keep the backup until you've loaded your save.

## ⚖️ License and copyright

**Copyright (c) 2026 xhimeneaaa**

The [MIT License](LICENSE) applies only to the original code written by xhimeneaaa for CTTR_port. You may use, copy, modify, and redistribute that code, including commercially. Keep the copyright notice above and the MIT permission notice in all copies or substantial portions of the code.

The license does not cover the original game code, assets, trademarks, or other third-party material. *Crash Tag Team Racing* and all associated intellectual property belong to their respective owners.

CTTR_port is an unofficial, non-commercial fan project. It is not affiliated with or endorsed by Activision. You must provide your own legally obtained copy of the original game.

[↑ Back to features](#features)

