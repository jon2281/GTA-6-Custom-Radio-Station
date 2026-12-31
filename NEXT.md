# Vice Air Radio · R5.5 Preview

[Current R5.4 download](README.md) · [Vice Rewind](https://github.com/jon2281/Vice-Rewind-Source) · [Credits](CREDITS.md)

**In testing** · R5.5 combines all 96 DJ Nina recordings in one radio installer. They play with Studio closed.

| Which version? | What to install |
| --- | --- |
| R5.4 today | The radio includes 28 recordings. The optional [Rewind 5.2 radio add-on](https://github.com/jon2281/Vice-Rewind-Source#music-and-dj-nina) supplies 68 more. |
| R5.5 Preview | Leave DJ Nina checked in Setup for all 96. Pair with Rewind 5.3 for music sync and rewind reactions. Skip the older 5.2 add-on. |

<picture>
  <source media="(max-width: 680px)" srcset="docs/nina-drafts-mobile.svg">
  <img src="docs/nina-drafts.svg" alt="Keep DJ Nina selected in Setup, choose the British host in Playback, and tune to Custom.">
</picture>

## What’s new

**Nina can host.** Choose DJ Nina (British) for the recorded breaks. Fennec can still bring her in as a guest. Reports and spoken song names keep separate voices. The 96 takes cover 32 situations, including 12 rewind reactions with the matching Rewind mod.

**A player under Reminders.** Use the phone’s home screen to pause, go back or skip. You keep your wallpaper. Spotify and YouTube Music can have separate wheel stations, and the controls list can show keyboard and controller prompts together.

**Your stations.** Add a stream inside **Sources → Your sources** or with the Windows station editor. You choose when to play it.

## What passed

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

In this preview, open **Studio → ViceAirStudio.exe → Nina’s desk → Set up AI writer**. Choose **Use this writer** for an installed model, or approve a download. Start with 4B. Model detection passed on a PC with Ollama installed. A fresh Windows install is still on the test list. Ollama can use the CPU or a compatible GPU. Our separate Qwen voice renderer needs NVIDIA CUDA. [Hardware guide](Studio/README.md#hardware-recommendations)

With **Draft after play** on, leave Studio running until the game closes. Review the Inbox, or highlight **Latest drafts** under Playback and press Left or Right. New text stays off air. All 96 recordings work without Ollama. The 12 rewind reactions need the matching Rewind mod in game.

## Roadmap

- **Next tests** · Try a cold browser start, manual pause and radio-off, repeat switches on both players, and hear the music return after an uninterrupted Weazel News bulletin.
- **New PCs** · Check the optional writer installer, interrupted downloads, CPU-only writing and additional GPUs. Verify the radio controls on a fresh profile.
- **Later** · Explore opt-in next-drive recordings, saved playlists and player-specific likes. Two experimental takes played clearly during development. Automatic recording stays separate from this preview.
