// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332990 Script::GetIsCurrentWeatherConditionFunction
// Script::GetIsCurrentWeatherConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetIsCurrentWeather. The 2013 map names the Script static GetIsCurrentWeatherConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// current, form: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332990.h"

// Tests the current weather against a weather form or form list.
bool Script::GetIsCurrentWeatherConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    const auto* current = Sky::GetSingleton()->currentWeather;
    const auto* form = static_cast<TESForm*>(a_param1);
    if (form && current)
    {
        if (form->formType == kWeather)
        {
            if (a_param1 == current)
            {
                a_result = 1.0;
            }
        }
        else if (form->formType == kFormList && Function320140(a_param1, current) != -1)
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18372d8, a_result);
    }
    return true;
}
