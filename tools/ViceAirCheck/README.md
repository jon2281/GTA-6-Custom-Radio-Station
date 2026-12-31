# Vice Air Check 1.0

[**Download for Windows x64**](https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.5/ViceAirCheck-1.0.0-portable.zip) · [SHA-256](https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.5/ViceAirCheck-1.0.0-SHA256SUMS.txt) · [Pause menu guide](../../docs/pause-row.md) · [Official VISE releases](https://github.com/letilav0/VISE/releases/latest)

Check the radio **before** updating VISE. The loader can be current and still lack a pause menu match for the public Vice Air R5.5 plug-in. This optional utility runs outside the game.

![Example of a matching installation with a newer version to review](example.png)

1. Extract the portable ZIP to a new folder outside the game. Open **ViceAirCheck.exe**. The app is unsigned and uses .NET Framework 4.8 on 64-bit Windows.
2. Select **Choose folder**. Pick the launcher folder that contains `vise_core.dll` and `plugins`. You can also drop that folder on the window.
3. Read the result. Check each launcher separately. If you decide to update, back up your profile, close the game and launcher, and use **VISE Manager** from the official release page. Check again afterward.

| What you see | What to do |
| --- | --- |
| Current menu files match | The installed VISE core and R5.5 radio match the menu list. Confirm the row in the game. |
| Review the update first | The newest VISE version is outside that list. Check the linked guide before updating. |
| Other build | The file differs from the public R5.5 or 5.3 file. A local build may still work. Use its own notes. |
| Not detected | Check the selected folder and active profile. Rewind is optional. |
| VISE check offline | You can still inspect local files. Select **Check again** to retry GitHub. |

## What the tool reads

It reads the Windows VISE manifest, the core DLL and two plug-in files under `plugins`. It compares SHA-256 values with the public R5.5 and 5.3 files. It never loads those DLLs, reads saves or writes to the game. The feature being checked is **Vice Air’s pause menu**. A match cannot guarantee runtime behavior, another mod’s compatibility or the safety of a file.

At launch and when you choose **Check again**, it asks GitHub for the latest stable VISE release. Folder names, file contents and checksums stay on the PC. The two guide buttons open fixed public pages in your browser. There is no updater, startup task or background service here.

## Build and test

Run **build.cmd** from this source folder on Windows with .NET Framework 4.8. It compiles the app and runs offline tests in a new `out` folder. Use a clean folder for another build. A normal Windows account is enough. Local development checks also covered the published files, a different local build, VISE 1.2.2 and 1.2.5, the live version lookup and the example display. Another PC still needs a hands-on check.

[GPL-3.0-or-later](../../LICENSE) · Independent community tool for Vice Air Radio.
