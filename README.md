# Vice Air Radio · 5.3.8 test build

<p align="center">
  Built on <a href="https://github.com/kunaiss/GTA-6-Custom-Radio-Station/tree/v2.0.0"><strong>Custom Radio</strong></a> by <a href="https://github.com/kunaiss"><strong>kunaiss</strong></a> and contributors, based on <a href="https://github.com/mastersword64/GTA6-FM"><strong>GTA6-FM</strong></a> by mastersword64<br>
  <sub>VISE · ViceHook · phone-kit · MinHook · <a href="CREDITS.md">All credits and licenses</a> · <a href="https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/vice-air">Source fork and history</a></sub>
</p>

**Source preview · offline Story Mode.** For the packaged version, use [R5.4](https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.4). The [release guide](https://github.com/jon2281/Vice-Air-Radio) and [release source](https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/vice-air) remain available.

## Changes in this branch

### On the phone

With Custom playing, open Home and use the rightmost button under Reminders for Next. The title and artwork use a rotating set of native pictures. The goal is to refresh both while the phone stays open. The actual renderer still needs a visual check in game. Keep the original wallpaper in place.

### In the car

This build adds ignition and source switching checks, paired keyboard and controller prompts, cover art, and diagnostics for timed news. The news setting defines a minimum listening time. A full Weazel bulletin and a clean return to music still need a listening check. Local Vice Air reports are separate.

### VISE menus

The radio recognizes the official Windows x64 VISE 1.1.0 and 1.2.0 cores for top-level Custom Radio Settings and Rewind Settings. Other builds keep the compatibility path. Quit Game stays with the VISE menu. Check all three rows in the game after a runtime update.

### Build and test

Follow the [direct build guide](BUILD-VICE-AIR.md). The radio source includes the small timing header needed for the integration tests. No local paths, accounts, new recordings or game files are required for the core tests. The release patch, setup and Studio documentation describe R5.4. Do not reapply that patch to this branch.

The rebuilt radio and 25 offline tests passed. A successful image binding in the log does not establish that the game drew it.

## Pairing

The matching companion is [Vice Rewind 5.3.7](https://github.com/jon2281/Vice-Rewind-Source/tree/preview/rewind-5.3.7). Use only one copy of each plug-in. The optional DJ recordings are separate from the source code.

[Credits and licenses](CREDITS.md) · [Original release guide](https://github.com/jon2281/Vice-Air-Radio)
