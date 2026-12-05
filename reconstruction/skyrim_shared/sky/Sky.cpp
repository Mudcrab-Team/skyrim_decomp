// Source exposure: mixed (Skyrim binary analysis, community declarations, fo4-private reconstruction).
// Code origin: original; local binary analysis and sibling declarations only
// Origin: adapted from the cited anonymous permitted sibling body; partial Skyrim class view.
// Licence: fo4-private reused with author permission conditional on anonymity (awarebayes, 2026-11-14).
// Sky: SIBLING(fo4-private@1b765c70, author-permission)
// ReleaseWeatherOverride: SIBLING(fo4-private@1b765c70, author-permission)
// Padding and incomplete declarations: STANDIN GUESS(low); no complete-layout or behaviour claim.
// Sibling source: fo4-private@1b765c70 src/Shared/Sky/Sky.cpp:129
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4115b0 Sky::Function4115b0
// 0x4155f0 Sky::ReleaseWeatherOverride
#include "Sky.h"

void Sky::ReleaseWeatherOverride()
{
    if (this->pOverrideWeather)
    {
        this->uiFlags |= 0x200000u;
        this->pOverrideWeather = 0;
    }

}

float g_sunriseBegin;
float g_sunsetEnd;

bool Sky::Function4115b0()
{
    constexpr float kIntervalToHours = 10.0f / 60.0f;
    if ((uiFlags & 0x200u) && currentClimate) {
        g_sunriseBegin = static_cast<float>(currentClimate->sunriseBegin) * kIntervalToHours;
        uiFlags &= ~0x200u;
    }
    if (currentGameHour >= g_sunriseBegin) {
        if ((uiFlags & 0x1000u) && currentClimate) {
            g_sunsetEnd = static_cast<float>(currentClimate->sunsetEnd) * kIntervalToHours;
            uiFlags &= ~0x1000u;
        }
        if (currentGameHour > g_sunsetEnd) {
            return false;
        }
        return true;
    }

    return false;
}
