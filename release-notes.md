## Two-player split-screen on Windows

Play on one PC with a keyboard and a controller or two compatible controllers. Select **Multiplayer** from the main menu. The game switches controls automatically.

- **Keyboard and one controller** — Player 1 uses the keyboard and Player 2 uses the controller.
- **Two controllers** — Each player gets a controller. Use two XInput devices or two WinMM devices.
- **Automatic switching** — Return to the main menu to use a single controller for Player 1 again. No extra keys or setup required.

## Performance and fixes

- Pixelated mode reuses scaling calculations and repeated rows without changing the output resolution.
- The optional AVX2 build optimizes video processing on compatible CPUs. Performance varies by hardware and track, especially in split-screen races.
- Press **F5** to show or hide the FPS counter. Multiplayer frame timings are recorded in `data\game.log` every five seconds.
- The game window now shows the launcher icon in the title bar and on the Windows taskbar.

## Which ZIP should I download?

| Download | Choose this if |
| --- | --- |
| `CTTR_port-v0.1.3-windows-x64.zip` | You want the standard build or are unsure about CPU support. |
| `CTTR_port-v0.1.3-windows-x64-avx2.zip` | Your CPU supports AVX2 and you want to try the optimized build. |

## How to play

1. Extract one Windows ZIP into a new folder. If upgrading, back up `data\memory_card` first.
2. Run `CrashTTR.exe` and select your own PAL game ISO on first launch. The launcher sets up the game automatically.
3. Choose **Multiplayer** for local play. Use two XInput controllers or two WinMM controllers if both players want gamepads. Mixed pairs are unsupported.

## Planned releases

- **v0.1.4** - Experimental two-player LAN races on the same local network.
- **v0.1.5** - Private rooms and Internet play from separate networks.
- **v0.1.6** - Multiplayer expansion and synchronization improvements.

This build supports local play on one PC only.
