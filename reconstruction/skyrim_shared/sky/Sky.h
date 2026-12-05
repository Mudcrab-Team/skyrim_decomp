// Source exposure: mixed (Skyrim binary analysis, community declarations, fo4-private reconstruction).
// Code origin: original; local binary analysis and sibling declarations only
// Origin: adapted from the cited anonymous permitted sibling body; partial Skyrim class view.
// Licence: fo4-private reused with author permission conditional on anonymity (awarebayes, 2026-11-14).
// Sky: SIBLING(fo4-private@1b765c70, author-permission)
// ReleaseWeatherOverride: SIBLING(fo4-private@1b765c70, author-permission)
// Padding and incomplete declarations: STANDIN GUESS(low); no complete-layout or behaviour claim.
// TESClimate, TESClimate::sunriseBegin, TESClimate::sunsetEnd, Sky::currentClimate, Sky::currentGameHour, Sky::Function4115b0: GUESS(low); resolved from 0x4115b0 listing
// Sibling source: fo4-private@1b765c70 src/Shared/Sky/Sky.cpp:129
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
class TESWeather;
class TESClimate {
public:
    std::uint8_t unknown00[0x78];  // 00
    std::uint8_t sunriseBegin;     // 78
    std::uint8_t unknown79[0x2];   // 79
    std::uint8_t sunsetEnd;        // 7B
};
class Sky {public:
void ReleaseWeatherOverride();
bool Function4115b0();
std::uint8_t unknown00[0x40]; TESClimate* currentClimate;
std::uint8_t unknown48[0x18]; TESWeather* pOverrideWeather;
std::uint8_t unknown68[0x1b0-0x68]; float currentGameHour;
std::uint8_t unknown1B4[0x1dc-0x1b4]; unsigned int uiFlags;
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky::currentClimate offset");
static_assert(offsetof(Sky, pOverrideWeather) == 0x60, "Sky::pOverrideWeather offset");
static_assert(offsetof(Sky, currentGameHour) == 0x1b0, "Sky::currentGameHour offset");
static_assert(offsetof(Sky, uiFlags) == 0x1dc, "Sky::uiFlags offset");
