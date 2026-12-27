// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; community names with our declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4158d0 Sky::Function4158d0
// CI hash: 0x4158d0 ?Function4158d0@Sky@@QEAAXII_NM@Z
// Labels: in the header of this unit.
// Adapted bodies: none.
// current, currentBlend, last, lastBlend, timeWeight: GUESS(low)
#include "Sky_4158d0.h"

// currentWeather, currentWeatherPct, lastWeather: from skyrim_shared/sky/Sky_415540.h, labelled there
// AddWeighted: from skyrim_shared/world/ImageSpaceData1536ac0.h, labelled there

// Blends the image spaces of the current and the last weather for two times of day.
void Sky::Function4158d0(std::uint32_t a_time, std::uint32_t a_blendTime, bool a_blend, float a_timeWeight)
{
    std::memset(&g_imageSpaceData31df470, 0, sizeof(g_imageSpaceData31df470));

    // Each image space falls back to the default one, also when there is no current weather.
    TESImageSpace* current = currentWeather ? currentWeather->GetImageSpace(a_time) : nullptr;
    if (!current) {
        current = dynamic_cast<TESImageSpace*>(TESForm::LookupByID(kDefaultImageSpaceID));
    }
    if (current) {
        g_imageSpaceData31df470.AddWeighted(&current->data, a_timeWeight * currentWeatherPct);
    }
    if (a_blend) {
        TESImageSpace* currentBlend = currentWeather ? currentWeather->GetImageSpace(a_blendTime) : nullptr;
        if (!currentBlend) {
            currentBlend = dynamic_cast<TESImageSpace*>(TESForm::LookupByID(kDefaultImageSpaceID));
        }
        if (currentBlend) {
            g_imageSpaceData31df470.AddWeighted(&currentBlend->data, (1.0f - a_timeWeight) * currentWeatherPct);
        }
    }

    if (lastWeather && currentWeatherPct < 1.0f) {
        TESImageSpace* last = lastWeather->GetImageSpace(a_time);
        if (!last) {
            last = dynamic_cast<TESImageSpace*>(TESForm::LookupByID(kDefaultImageSpaceID));
        }
        if (last) {
            g_imageSpaceData31df470.AddWeighted(&last->data, (1.0f - currentWeatherPct) * a_timeWeight);
        }
        if (a_blend) {
            TESImageSpace* lastBlend = lastWeather->GetImageSpace(a_blendTime);
            if (!lastBlend) {
                lastBlend = dynamic_cast<TESImageSpace*>(TESForm::LookupByID(kDefaultImageSpaceID));
            }
            if (lastBlend) {
                const float timeWeight = 1.0f - a_timeWeight;
                g_imageSpaceData31df470.AddWeighted(&lastBlend->data, (1.0f - currentWeatherPct) * timeWeight);
            }
        }
    }
}
