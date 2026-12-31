# Vice Air Radio · R5.5 Preview

[**Download R5.5 Preview · Windows x64**](https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.5-preview/Vice-Air-Radio-5.5-Preview-Windows-x64.zip) &nbsp; <img src="https://raw.githubusercontent.com/jon2281/Vice-Air-Radio/download-counts/preview.svg" alt="R5.5 Preview Windows ZIP downloads" align="absmiddle">

[Release notes and checksum](https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.5-preview) · [Matching source](https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/preview/vice-air-r5.5) · [Credits](https://github.com/jon2281/GTA-6-Custom-Radio-Station/blob/preview/vice-air-r5.5/CREDITS.md) · [R5.4 guide](README.md)

**R5.5 Preview** combines all 96 DJ Nina recordings in one radio installer. You can listen with Studio closed.

| Radio | Nina recordings | Rewind |
| --- | --- | --- |
| R5.5 | 96 in Setup | [5.3 plug-in](https://github.com/jon2281/Vice-Rewind/releases/tag/v5.3-preview) |
| R5.4 | 28 plus 68 optional | [5.2 add-on](https://github.com/jon2281/Vice-Rewind-Source#music-and-dj-nina) |

Keep DJ Nina checked in R5.5 Setup. The 5.2 radio add-on belongs with R5.4 only.

<picture>
  <source media="(max-width: 680px)" srcset="docs/nina-drafts-mobile.svg">
  <img src="docs/nina-drafts.svg" alt="Keep DJ Nina selected in Setup, choose the British host in Playback, and tune to Custom.">
</picture>

## Getting started

Close the game and launcher, back up your profile and extract the full ZIP. Run **Vice Air Setup.exe**, choose the folder with VISE enabled and select **Install or update**. Open **First drive.html** for the picture guide. We tested offline Story Mode in Vodka Continued 1.1.4 Legacy with VISE 1.2.1.

## What’s new

**Nina can host.** Open **Pause → Custom Radio Settings → Playback → DJ Nina & AI Desk** and enable **DJ Nina (British)** for recorded breaks. Fennec can still bring her in as a guest. Reports and spoken song names keep separate voices. The 96 takes cover 32 situations, including 12 rewind reactions with the matching Rewind mod.

**A player under Reminders.** Use the phone’s home screen to pause, go back or skip. You keep your wallpaper. Spotify and YouTube Music can have separate wheel stations, and the controls list can show keyboard and controller prompts together.

**Your stations.** Add a stream inside **Sources → Your sources** or with the Windows station editor. You choose when to play it.

## What passed

The driving checks used the development builds. We tested the final ZIPs separately after extraction. A clean-PC test is still on the list.

| Check | Result |
| --- | --- |
| Player switch | Switching from Spotify started a queued YouTube Music track without a manual Play press. |
| Volume | Both players sounded even during the skip test. The driver also heard softer music outside and a smooth return. |
| Phone and wheel | The phone title and cover changed with the phone open in a recent test. The left card updated for both players. |
| Nina | The D-pad changed both the draft number and text. Studio found the 4B and 27B writers already installed on the test PC. |
| Installer | We tested a new setup, R5.4 upgrades, upgrades with the older Rewind pack, opting out and recovery after an interruption. |

## What we’re fixing

The square station tile can stay on the previous cover. Reopening the wheel refreshes it. We’re still checking the first beat after a quiet ending or a playback interruption.

## Optional AI writer

<p align="center"><img src="docs/writer-ready.png" width="500" alt="Studio has found existing Ollama writers and offers Use this writer without another download."></p>

In this preview, open **Studio → ViceAirStudio.exe → Nina’s desk → Set up AI writer**. Choose **Use this writer** for an installed model, or approve a download. Start with 4B. Model detection passed on a PC with Ollama installed. A fresh Windows install is still on the test list. Ollama can use the CPU or a compatible GPU. Our separate Qwen voice renderer needs NVIDIA CUDA. [Hardware guide](https://github.com/jon2281/GTA-6-Custom-Radio-Station/blob/preview/vice-air-r5.5/Studio/README.md#hardware-recommendations)

With **Draft after play** on, leave Studio running until the game closes. Review the Inbox, or highlight **Latest drafts** under Playback and press Left or Right. New text stays off air. All 96 recordings work without Ollama. The 12 rewind reactions need the matching Rewind mod in game.

## Roadmap

- **Next tests** · Try a cold browser start, manual pause and radio-off, repeat switches on both players, and hear the music return after an uninterrupted Weazel News bulletin.
- **New PCs** · Check the optional writer installer, interrupted downloads, CPU-only writing and additional GPUs. Verify the radio controls on a fresh profile.
- **Later** · Explore opt-in next-drive recordings, saved playlists and player-specific likes. Two experimental takes played clearly during development. Automatic recording stays separate from this preview.
