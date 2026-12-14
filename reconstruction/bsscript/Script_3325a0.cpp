// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x3325a0 Script::GetIsPleasantConditionFunction
// Script::GetIsPleasantConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsPleasant. The 2013 map names the Script static GetIsPleasantConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sky, current, previous: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3325a0.h"

// Weights the pleasant weather flag by the current transition.
bool Script::GetIsPleasantConditionFunction(TESObjectREFR*, void*, void*, double& a_result)
{
    const auto* sky = Sky::GetSingleton();
    double previous = 0.0;
    const double current = sky->currentWeather && (sky->currentWeather->data.flags & kPleasant) ? sky->currentWeatherPct : 0.0;
    a_result = current;
    if (sky->lastWeather && (sky->lastWeather->data.flags & kPleasant))
    {
        previous = 1.0 - sky->currentWeatherPct;
    }
    previous += current;
    a_result = previous;
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837250, previous);
    }
    return true;
}
