![Vice Air Radio R5.5.1](docs/vice-air.svg)

<p align="center">Play Spotify, YouTube Music or your own music in the car. Control it from the phone and hear DJ Nina between songs.</p>

<p align="center">
  <a href="https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.5.1/Vice-Air-Radio-5.5.1-Windows-x64.zip"><strong>Download R5.5.1 for Windows x64</strong></a>
  &nbsp; <a href="https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.5.1"><img alt="Vice Air Windows ZIPs on GitHub, total and latest stable" src="https://raw.githubusercontent.com/jon2281/Vice-Air-Radio/download-counts/overview.svg" align="absmiddle"></a>
</p>
<p align="center"><a href="#first-drive">Setup</a> · <a href="NEXT.md">Roadmap</a> · <a href="https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.5.1">Release notes</a> · <a href="docs/reporting.md">Report an issue</a> · <a href="https://gta6-mods.fr/en/vice-air-radio/">GTA6-Mods.fr</a> · <a href="https://github.com/jon2281/Vice-Air-Radio/releases">All versions</a> · <a href="https://github.com/jon2281/Vice-Air-Radio/releases/download/r5.5.1/Vice-Air-Radio-5.5.1-SHA256SUMS.txt">SHA-256</a> · <a href="CREDITS.md">Credits</a></p>

Built on [Custom Radio by kunaiss and contributors](https://github.com/kunaiss/GTA-6-Custom-Radio-Station/tree/v2.0.0) and [GTA6-FM by mastersword64](https://github.com/mastersword64/GTA6-FM). [Credits and licenses](CREDITS.md) · [GPL-3.0-or-later](LICENSE)

**New in R5.5.1** · Setup recognizes Tequila alongside Vodka. Open **Pause → Report an issue** to review a report. The pause menu recognizes VISE 1.2.5. Nina leaves a little more space after speech.

## First drive

![Choose Tequila or Vodka, keep DJ Nina selected and tune to Custom](docs/radio-setup.svg)

1. **Close the game and launcher.** Back up your profile. Extract the entire ZIP outside your game folder. Keep the `payload` folder next to **Vice Air Setup.exe**.
2. **Open Setup.** Browse to `tequila-launcher.exe` or your Vodka launcher in the folder with VISE. Keep Nina checked for all 96 recordings. Select **Install or update**.
3. **Start the game.** In **Pause → Custom Radio Settings → Sources**, pick Spotify, YouTube Music, a stream or a local folder. Tune to **Custom** in a car. In **Playback → DJ Nina & AI Desk**, choose **DJ Nina (British)**. Leave Studio closed to play her recordings.

**Already using R5.5?** Run the same installer. Your settings, favorites and mixes stay in place. Keep the dated backup. For music rewind, use [Vice Rewind 5.3.2](https://github.com/jon2281/Vice-Rewind/releases/tag/v5.3.2) in the same installation. Both include one identical `ViceReport.exe`.

**Checking VISE?** Open **`Tools\ViceAirCheck.exe`** in the extracted ZIP. It checks menu compatibility. [See supported versions and how to update VISE](docs/pause-row.md).

<details>
<summary><strong>See the installer and learn how to update safely</strong></summary>

![Vice Air Setup with DJ Nina selected](docs/setup.png)

Back up your own Studio work separately. [Installation and recovery](setup/README.md).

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

Setup includes all 96 recorded takes across 32 cues, including 12 reactions for [Vice Rewind 5.3.2](https://github.com/jon2281/Vice-Rewind/releases/tag/v5.3.2). News and spoken titles keep their own voices. The recordings work without AI software.

Open **Studio → ViceAirStudio.exe → Nina’s desk → Set up AI writer**. Studio checks for an existing Ollama model before offering downloads. With **Draft after play** on, leave Studio open when you leave the game. Review text in the Inbox or browse recent drafts with Left and Right under **Playback → Latest drafts**.

![Studio showing detected local writers](docs/writer-ready.png)

Drafts stay off air until you choose a recording. You can use CPU or compatible GPU hardware for the optional writer. The optional Qwen voice helper needs NVIDIA CUDA. [Setup and hardware](Studio/README.md#hardware-recommendations) · [Voice inventory](Source/Voice-inventory.csv).

</details>

<details>
<summary><strong>Create your own breaks in Studio</strong></summary>

Keep Studio and payload together. Select a cue and use **Listen** or **Compare versions**. Import a WAV file, then use **Choose → Save set**. Studio exports a separate dated set. [Recording and export instructions](Studio/README.md).

![Studio with a selected recording](docs/recordings.png)

</details>

## Report an issue

**Pause → Report an issue** opens the included Windows reporter. If your pause menu is missing, run `plugins\ViceReport.exe` from the launcher folder.

1. Describe the problem. Include your launcher, mod version and what you expected. You can add the last 60 seconds of mod events and one screenshot.
2. Select **Review report**. Check for private info, then choose **Copy ZIP**.
3. Open a Discord DM with **jfox64**, paste with **Ctrl+V** and press **Send**. If needed, send a friend request first.

**No GitHub account needed.** Copying the ZIP keeps it on your PC until you send it. [Picture guide and privacy details](docs/reporting.md).

![Review report, Copy ZIP and where to send the file on Discord](docs/report-discord.png)

**Known limits** · A station tile may keep the previous cover until you reopen the wheel. YouTube Music may need one Play press after signing in. The news-to-music transition still needs a full uninterrupted test.

[Test results and roadmap](NEXT.md) · [Release notes](CHANGES.md) · [Build instructions](BUILD-VICE-AIR.md) · [Exact release source](https://github.com/jon2281/GTA-6-Custom-Radio-Station/tree/r5.5.1)

<sub>GitHub counts refresh periodically. Total covers numbered Vice Air Windows releases and previews. Latest counts the current stable ZIP. GTA6-Mods.fr has a separate count.</sub>

---

[Vice Air Radio](https://github.com/jon2281/GTA-6-Custom-Radio-Station) · [Vice Rewind](https://github.com/jon2281/Vice-Rewind-Source) · [Vodka Presence](https://github.com/jon2281/Vodka-Presence)
