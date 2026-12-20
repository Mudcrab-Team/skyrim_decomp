// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x3327d0 Script::GetIsSnowingConditionFunction
// Script::GetIsSnowingConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsSnowing. The 2013 map names the Script static GetIsSnowingConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sky, current, previous, precipitating, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3327d0.h"

// Tests whether snow is visible during the current weather transition.
bool Script::GetIsSnowingConditionFunction(TESObjectREFR*, void*, void*, double& a_result)
{
    const auto* sky = Sky::GetSingleton();
    const auto* current = sky->currentWeather;
    const auto* previous = sky->lastWeather;
    const bool precipitating =
        (current && (current->data.flags & kSnow) &&
            !(PrecipitationFade(current->data.precipitationBeginFadeIn, g_float1839e5c) >= sky->currentWeatherPct)) ||
        (previous && (previous->data.flags & kSnow) &&
            PrecipitationFade(previous->data.precipitationEndFadeOut, g_float1839e58) + kPrecipitationTolerance > sky->currentWeatherPct);
    const double value = precipitating ? 1.0 : 0.0;
    a_result = value;
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837298, value);
    }
    return true;
}
