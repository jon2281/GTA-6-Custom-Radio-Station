![Vice Air Radio R5.5](docs/vice-air.svg)

<p align="center">Play Spotify, YouTube Music or your own music in the car. Control it from the phone and hear DJ Nina between songs.</p>

<p align="center">
  <a href="https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.5/Vice-Air-Radio-5.5-Windows-x64.zip"><strong>Download R5.5 for Windows x64</strong></a>
  &nbsp; <a href="https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.5"><img alt="Downloads of the R5.5 Windows ZIP" src="https://raw.githubusercontent.com/jon2281/Vice-Air-Radio/download-counts/windows.svg" align="absmiddle"></a>
</p>
<p align="center"><a href="#first-drive">Setup</a> · <a href="NEXT.md">Roadmap</a> · <a href="https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.5">Release notes</a> · <a href="https://gta6-mods.fr/en/vice-air-radio/">GTA6-Mods.fr</a> · <a href="https://github.com/jon2281/Vice-Air-Radio/releases">All versions</a> · <a href="https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.5/Vice-Air-Radio-5.5-SHA256SUMS.txt">SHA-256</a> · <a href="CREDITS.md">Credits</a></p>

Built on [Custom Radio by kunaiss and contributors](https://github.com/kunaiss/GTA-6-Custom-Radio-Station/tree/v2.0.0) and [GTA6-FM by mastersword64](https://github.com/mastersword64/GTA6-FM). [Credits and licenses](CREDITS.md) · [GPL-3.0-or-later](LICENSE)

## First drive

**Updating VISE?** [Check the pause menu first](docs/pause-row.md). The optional Windows checker reads your installed files. VISE Manager handles updates.

1. **Install the radio.** Back up your profile and close GTA and Vodka. Extract the entire ZIP outside the game. Open **Vice Air Setup.exe**, choose the launcher folder with VISE and select **Install or update**. Keep the DJ Nina box checked for all 96 recordings.
2. **Pick a source.** In **Pause → Custom Radio Settings → Sources**, choose Spotify, YouTube Music, a live station or your files. Sign in to your player and queue a track. Tune to **Custom** in a car. With separate stations enabled, choose **Vice Air Spotify** or **Vice Air Music**.
3. **Choose your host.** Under **Playback → DJ Nina & AI Desk**, select **DJ Nina (British)**. Give her space between songs. You can leave Studio closed.

<details>
<summary><strong>See the installer and learn how to update safely</strong></summary>

![Vice Air Setup with DJ Nina selected](docs/setup.png)

For upgrades, use the same installer. Your settings, favorites and mixes stay in place. Keep the dated **Vice Air Backups** folder. Back up your own Studio work separately. [Installation and recovery](setup/README.md).

</details>

## Phone player

![Illustrated example of the media row below Reminders](docs/phone-player.svg)

Open the phone and use **Previous**, **Play/Pause** or **Next** below Reminders. The in-game row uses your existing wallpaper. Open Vice Air for the full player. If the square station tile keeps the previous cover, reopen the radio wheel.

<details>
<summary><strong>Music sources, artwork and vehicle entry</strong></summary>

- Keep Spotify open and signed in. YouTube Music opens its dedicated Chrome player. On the first visit, sign in, choose a song and press Play if the browser needs it.
- **Music on vehicle entry** can start a queued song. Manual pause and radio-off still take priority.
- For a live station, copy a playable stream link, then choose **Sources → Your sources → Add copied station link**. On Windows, use `plugins\gta6-custom-radio\tools\Vice Air Sources.exe`, then **Refresh new stations** in game.
- Live streams may omit art or track data. Seek controls depend on the player and track.

</details>

<details>
<summary><strong>DJ Nina and the optional AI writer</strong></summary>

Setup includes all 96 recorded takes across 32 cues, including 12 reactions for [Vice Rewind 5.3](https://github.com/jon2281/Vice-Rewind/releases/tag/v5.3). News and spoken titles keep their own voices. The recordings work without AI software.

Open **Studio → ViceAirStudio.exe → Nina’s desk → Set up AI writer**. Studio checks for an existing Ollama model before offering downloads. With **Draft after play** on, leave Studio open when you leave the game. Review text in the Inbox or browse recent drafts with Left and Right under **Playback → Latest drafts**.

![Studio showing detected local writers](docs/writer-ready.png)

Drafts stay off air until you choose a recording. You can use CPU or compatible GPU hardware for the optional writer. The optional Qwen voice helper needs NVIDIA CUDA. [Setup and hardware](Studio/README.md#hardware-recommendations) · [Voice inventory](Source/Voice-inventory.csv).

</details>

<details>
<summary><strong>Create your own breaks in Studio</strong></summary>

Keep Studio and payload together. Select a cue and use **Listen** or **Compare versions**. Import a WAV file, then use **Choose → Save set**. Studio exports a separate dated set. [Recording and export instructions](Studio/README.md).

![Studio with a selected recording](docs/recordings.png)

</details>

**Want music rewind?** Add only [Vice Rewind 5.3](https://github.com/jon2281/Vice-Rewind/releases/tag/v5.3). R5.5 already has the radio integration. Leave the older 5.2 radio add-on out.

[Build from source](BUILD-VICE-AIR.md) · [What changed](CHANGES.md) · [Report a problem](https://github.com/jon2281/Vice-Air-Radio/issues)

---

[Vice Air Radio](https://github.com/jon2281/GTA-6-Custom-Radio-Station) · [Vice Rewind](https://github.com/jon2281/Vice-Rewind-Source) · [Vodka Presence](https://github.com/jon2281/Vodka-Presence)
