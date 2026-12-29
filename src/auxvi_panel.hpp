// auxvi_panel.hpp  --  (this release has no cover library)
//
// The cover library under the radio wheel (from AuxVI, PR #165) is not part of this build: these are its calls as the
// mod makes them, doing nothing. panel_on() is always false, so library_tick() returns at once and the pad is the
// wheel's as it is.
#pragma once

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include <vise.h>

#include "overlay.hpp"   // ControlHint
#include "youtube.hpp"   // YtTrack, LogFn

enum { AUXVI_LOCAL = 1, AUXVI_YOUTUBE = 2, AUXVI_PLEX = 3, AUXVI_SUBSONIC = 4 };
enum { AUXVI_PLAYSTATION = 0, AUXVI_XBOX = 1, AUXVI_KEYBOARD = 2 };
enum {
    AUXVI_PLAY = 1, AUXVI_SONGS = 2, AUXVI_PAUSE = 3, AUXVI_NEXT = 4, AUXVI_PREVIOUS = 5, AUXVI_SHUFFLE = 6,
    AUXVI_LOUDER = 7, AUXVI_QUIETER = 8
};

namespace fm {

struct PanelSource {
    int station = -1;
    int kind = 0;
    std::string id, name;
    std::shared_ptr<const std::vector<YtTrack>> tracks;
    std::shared_ptr<const std::vector<std::wstring>> files;
    bool shuffle = false;
};

struct PanelTick {
    bool wheel = false;
    bool tuned = false;
    float fade = 1.f;
    float shape = 0.f;
    uint32_t color = 0;
    uint16_t pad = 0;
    int16_t stick[2] = {};
    int buttons = AUXVI_PLAYSTATION;
    bool paused = false, shuffle = false, repeat = false;
    std::string title, artist, source;
    std::wstring song, file;
    std::shared_ptr<const std::vector<uint8_t>> art;
    double pos_s = 0, len_s = 0;
    float volume = -1.f;
    bool back_quieter = false;
    std::string note;
    std::vector<ControlHint> controls;
};

struct PanelAsk {
    int what = 0;
    int station = -1;
    std::wstring song;
};

inline bool panel_start(LogFn, const vise_host_api_v1*, const std::wstring&) { return false; }
inline void panel_stop() {}
inline bool panel_on() { return false; }
inline void panel_set_files(const std::vector<std::wstring>&) {}
inline void panel_set_sources(std::vector<PanelSource>) {}
inline std::vector<PanelAsk> panel_tick(const PanelTick&) { return {}; }
inline void panel_say(const std::string&) {}
inline bool panel_shown() { return false; }
inline uint16_t panel_pad(uint16_t buttons) { return buttons; }
struct PanelPadAsItIs { PanelPadAsItIs() {} ~PanelPadAsItIs() {} };

} // namespace fm
