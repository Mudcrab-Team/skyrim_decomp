// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332650 Script::GetIsCloudyConditionFunction
// Script::GetIsCloudyConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsCloudy. The 2013 map names the Script static GetIsCloudyConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sky, current, previous: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332650.h"

// Weights the cloudy weather flag by the current transition.
bool Script::GetIsCloudyConditionFunction(TESObjectREFR*, void*, void*, double& a_result)
{
    const auto* sky = Sky::GetSingleton();
    double previous = 0.0;
    const double current = sky->currentWeather && (sky->currentWeather->data.flags & kCloudy) ? sky->currentWeatherPct : 0.0;
    a_result = current;
    if (sky->lastWeather && (sky->lastWeather->data.flags & kCloudy))
    {
        previous = 1.0 - sky->currentWeatherPct;
    }
    previous += current;
    a_result = previous;
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837268, previous);
    }
    return true;
}
