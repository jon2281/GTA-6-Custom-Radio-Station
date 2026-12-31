![Vice Air Radio • In-car audio and phone player](docs/vice-air.svg)

<p align="center">
  Built on <a href="https://github.com/kunaiss/GTA-6-Custom-Radio-Station/tree/v2.0.0"><strong>Custom Radio</strong></a> by <a href="https://github.com/kunaiss"><strong>kunaiss</strong></a> and contributors, based on <a href="https://github.com/mastersword64/GTA6-FM"><strong>GTA6-FM</strong></a> by mastersword64<br>
  <sub>VISE · ViceHook · phone-kit · MinHook · <a href="CREDITS.md">All credits and licenses</a> · <a href="https://github.com/jon2281/GTA-6-Custom-Radio-Station/commits/vice-air/">Commit history</a></sub>
</p>

<p align="center">Listen to Spotify, YouTube Music or your own music in the car. Control playback from the in-game phone.</p>

<p align="center">
  <a href="https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.4/Vice-Air-Radio-5.4-Windows-x64.zip"><strong>Download Vice Air Radio R5.4 · Windows x64</strong></a>
  &nbsp; <a href="https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.4/Vice-Air-Radio-5.4-Windows-x64.zip"><img align="absmiddle" alt="Latest Windows ZIP downloads" src="https://raw.githubusercontent.com/jon2281/Vice-Air-Radio/download-counts/windows.svg"></a>
</p>
<p align="center">One ZIP for first installs and updates · <a href="https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.4">Release notes and checksum</a></p>

<p align="center"><a href="#first-drive">First drive</a> · <a href="#phone-controls">Phone controls</a> · <a href="NEXT.md">R5.5 Preview</a> · <a href="NEXT.md#roadmap">Roadmap</a></p>

[**Try R5.5 Preview**](https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.5-preview) · All 96 Nina recordings, a phone mini player and optional AI writer setup. [Setup and known issues](https://github.com/jon2281/GTA-6-Custom-Radio-Station/blob/vice-air/NEXT.md)

**In R5.4** · 28 recorded DJ Nina guest spots, smoother transitions between songs and revised local reports. To hear a sample, open **Studio → ViceAirStudio.exe** from the extracted ZIP and choose **Listen**.

## First drive

Use a Windows runner with [VISE](https://github.com/letilav0/VISE/releases) enabled and .NET Framework 4.8. The phone player, After Hours, two hosts and optional DJ Nina are included.

**Pause menu** · R5.4 recognizes VISE 1.1.0 for menu ordering. See [newer VISE support](NEXT.md).

1. **Extract** the entire ZIP outside the runner folder. Close the game and runner.
2. Open **Vice Air Setup.exe**. Select **Browse…**, choose your runner or launcher, and click **Install or update**. Keep **DJ Nina** checked to hear her. Setup preserves settings, favorites and mixes.
3. Start a song in your player, then pause it. In **Pause → Custom Radio**, select the same source, **Wheel** and **Use game audio**. Tune to **Custom** in a car.

<p align="center"><a href="docs/setup.png"><img src="docs/setup.png" width="470" alt="Setup showing Browse, the DJ Nina checkbox and Install or update"></a></p>

[Player setup](docs/README.md#choose-a-source) · [Installation and rollback](setup/README.md) · [Optional Discord activity](https://github.com/jon2281/Vodka-Presence)

<a name="phone--controls"></a>

## Phone controls

<p align="center">
  <a href="docs/local.png"><img src="docs/local.png" alt="Play and pause on the phone" width="23%"></a>
  &nbsp;&nbsp;
  <a href="docs/saved.png"><img src="docs/saved.png" alt="Browse saved tracks and mixes" width="23%"></a>
  &nbsp;&nbsp;
  <a href="docs/search.png"><img src="docs/search.png" alt="Search your local lists" width="23%"></a>
</p>

| On the phone | Xbox | PlayStation | Keyboard |
| --- | --- | --- | --- |
| Play or pause | A | Cross | K or Enter |
| Previous / next | LB / RB | L1 / R1 | J / L |
| Switch player | X | Square | I |
| Save on this PC | D-pad Right | D-pad Right | Right or H |

[Phone guide and mixes](docs/README.md) · [Likes, playlists and shuffle](docs/ROADMAP.md#favorites-playlists-and-shuffle) · [Optional stations and voices](docs/README.md#optional-audio) · [Report a problem](https://github.com/jon2281/Vice-Air-Radio/issues/new)

## Optional extras

<a name="create-your-own-breaks"></a>

<details>
<summary><strong>Create your own breaks in Studio</strong></summary>

![Vice Air Studio showing the script for The high note, Listen and Import WAV](docs/studio.png)

**Just want the radio?** Leave **DJ Nina** checked in Setup. Her recordings play without Ollama. To write jokes, use a CPU or a supported GPU. Our optional Qwen voice tool requires NVIDIA CUDA.

[What works on my PC?](Studio/README.md#hardware-recommendations) · [Studio setup](Studio/README.md) · [Meet Nina’s desk](docs/dj-nina.md#ninas-desk)

</details>


<a name="want-the-music-to-rewind-with-your-drive"></a>

<details>
<summary><strong>Add music rewind and 68 more Nina recordings</strong></summary>

[**Vice Rewind 5.2 Preview**](https://github.com/jon2281/Vice-Rewind-Source#install) is a separate, optional mod for offline Story Mode. Its ZIP includes an R5.4 add-on for same-song sync, a Rewind Settings menu and 68 optional DJ Nina recordings. Install R5.4 first, then follow the two-folder guide. Keep your original radio plug-in as a backup. You can use the standard radio on its own.

</details>

## R5.5 Preview

[See the mini player, 96 recordings and guided AI writer setup](NEXT.md) · [Roadmap](NEXT.md#roadmap)

[Get the preview](https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.5-preview) for all 96 recordings in one installer. Use Vice Rewind 5.3 Preview for the 12 rewind reactions. Skip the older 5.2 radio add-on with R5.5.


<a name="new-in-r54"></a>

<details>
<summary><strong>R5.4 fixes and voice updates</strong></summary>

**DJ Nina** joins the regular presenters with 28 recorded lines, including reactions to the drive and your saved songs. Hear a sample right away by opening **Studio → ViceAirStudio.exe** from the extracted ZIP and pressing **Listen**. You can leave Studio closed while driving.

**Smoother song changes.** Brief reconnect messages no longer take the DJ’s turn. A new check reduces leftover boost when a louder song follows a quiet one. The reporter and Studio hosts also have 28 updated readings of *Leonida*.

[When Nina speaks](docs/dj-nina.md) · [R5.4 testing notes](docs/ROADMAP.md)

</details>


<a name="working-with-this-fork"></a>

<details>
<summary><strong>Build from source and follow upstream changes</strong></summary>

This branch contains the [R5.4 release](https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.4) based on Custom Radio v2.0.0. See the [build guide](BUILD-VICE-AIR.md), [installer](setup/README.md) and [Studio](Studio/README.md).

The [R5.5 source](https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/preview/vice-air-r5.5) matches the new prerelease. The earlier [phone and rewind preview](https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/preview/vice-air-5.3.8) adds support for the VISE 1.2.0 pause menu. The [Custom Radio 2.1.0 integration](https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/integration/kunaiss-2.1.0) includes that work and the [track title fix offered upstream](https://github.com/kunaiss/GTA-6-Custom-Radio-Station/pull/175). Both are source branches for testing. For the Windows installer, use the R5.4 download above.

</details>

---

[Source and credits](src/README.md) · [Radio test history](docs/ROADMAP.md) · [Previous releases](https://github.com/jon2281/Vice-Air-Radio/releases) · [GPL-3.0-or-later](LICENSE)

[Vice Rewind](https://github.com/jon2281/Vice-Rewind-Source) · [Vodka Presence](https://github.com/jon2281/Vodka-Presence) · [All projects](https://github.com/jon2281)
