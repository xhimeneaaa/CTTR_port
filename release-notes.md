# CTTR_port v0.1.2

## Fixes & Improvements

- **In-game FPS counter** Press <kbd>F5</kbd> to show the frame rate in green in the upper-left corner. It updates once a second and starts hidden. Press <kbd>F5</kbd> again to hide it.
- **Performance improvements:** Fixed minor performance issues and optimized several routines to reduce stuttering and improve gameplay smoothness.
- **Controller vibration:** Added vibration support for compatible controllers.
- **Fixed first launch:** The game now starts immediately after ISO setup, without requiring a second launch.
- **Automatic ISO extraction:** `CrashTTR.exe` automatically copies your ISO to `data\game.iso` and extracts `SLES_534.39`. No Python or external tools required.
- **Improved save management:** Game saves now use `data\memory_card` directly, without creating additional folders or symbolic links.
- **Fixed startup paths:** Improved file detection regardless of the installation directory.
- **Improved window focus:** `controls.txt` opens without hiding the game window.
- **Updated logging:** `data\game.log` is refreshed on every launch.
- **Removed unnecessary debug output:** Disabled background profiling and automatic screenshots.
- **Improved build system:** `build.bat` now supports compiling both the game and the launcher.

## How to Play

1. Download and extract `CTTR_port-v0.1.2.zip`.
2. Run `CrashTTR.exe`.
3. Select your own legal *Crash Tag Team Racing* ISO (PAL / Europe version).
4. Wait for the automatic setup to finish and enjoy!

> [!NOTE]
> ISO selection is only required on the first launch. All necessary files are stored locally for future launches.

> [!IMPORTANT]
> The original game is not included. You must provide your own legally obtained ISO.