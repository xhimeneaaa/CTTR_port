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
