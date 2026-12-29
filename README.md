# Vice Air Radio · Custom Radio 2.1.0 integration

<p align="center">
  Built on <a href="https://github.com/kunaiss/GTA-6-Custom-Radio-Station/tree/v2.1.0"><strong>Custom Radio</strong></a> by <a href="https://github.com/kunaiss"><strong>kunaiss</strong></a> and contributors, based on <a href="https://github.com/mastersword64/GTA6-FM"><strong>GTA6-FM</strong></a> by mastersword64<br>
  <sub>VISE · ViceHook · phone-kit · MinHook · <a href="CREDITS.md">All credits and licenses</a> · <a href="https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/vice-air">R5.4 source</a></sub>
</p>

**For players**  [Download Vice Air R5.4](https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.4) · [Installation guide](https://github.com/jon2281/Vice-Air-Radio)

**For developers**  This branch combines the [5.3.8 radio preview](https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/preview/vice-air-5.3.8) with [Custom Radio v2.1.0](https://github.com/kunaiss/GTA-6-Custom-Radio-Station/releases/tag/v2.1.0). The 5.3.x numbers identify the private rewind test series. R5.4 remains the packaged Vice Air release.

## What to check

| Feature | Expected behavior |
| --- | --- |
| Radio wheel | Custom follows the active Windows player. Other stations use the upstream wheel artwork setting. A station with its own logo retains it in the default mode. |
| Phone | Choose Next under Reminders and keep the phone open. The title and cover should change together. |
| In the car | Check the first entry, a skip, a call, a cutscene and the return to music after a clean exit. |
| DJ and news | Let a song finish naturally. Check for a complete bulletin and a single, smooth return to music. |
| Long lists | Move forward and back through a long station or link list. Pages are smaller to fit the native menu's 256-row limit. |
| Rewind | Use the separate [Vice Rewind preview](https://github.com/jon2281/Vice-Rewind-Source/tree/preview/rewind-5.3.7) in offline Story Mode. Check the pause rows and that a song resumes on release. |

## VISE and streaming

The pause menu recognizes the official Windows VISE 1.1.0 and 1.2.0 builds by version and file checksum. Other hosts use the fallback path. After a skip, a temporary player prompt no longer takes the next song’s place. This change was also [offered to Custom Radio](https://github.com/kunaiss/GTA-6-Custom-Radio-Station/pull/175).

## Status

This branch is for testing. The Windows build passed 25 checks with the VISE 1.2.0 headers, plus 14 separate checks covering the menu, playback and compatibility. In-game checks are still pending for phone artwork, Weazel News, the pause menu and volume transitions. There is no installer for this branch.

[Build and test locally](BUILD-VICE-AIR.md) · [Changes since the preview](https://github.com/jon2281/GTA-6-Custom-Radio-Station/compare/preview/vice-air-5.3.8...integration/kunaiss-2.1.0) · [Credits](CREDITS.md)
