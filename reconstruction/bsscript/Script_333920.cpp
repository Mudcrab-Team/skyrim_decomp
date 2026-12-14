// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x333920 Script::GetIsPlayableRaceConditionFunction
// Script::GetIsPlayableRaceConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetIsPlayableRace. The 2013 map names the Script static GetIsPlayableRaceConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value, npc, race: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_333920.h"

// Tests race playability and caches the result for the most recent reference.
bool Script::GetIsPlayableRaceConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    double value;
    if (g_31dfb68 == a_thisObj)
    {
        value = g_float31dfb44;
        a_result = value;
    }
    else
    {
        a_result = 0.0;
        if (a_thisObj && a_thisObj->GetBaseObject()->formType == ConditionFormType::NPC)
        {
            auto* npc = static_cast<TESNPC*>(a_thisObj->GetBaseObject());
            if (npc)
            {
                TESRace* race = npc->race;
                if (race && race->GetPlayable())
                {
                    a_result = 1.0;
                }
            }
        }
        value = a_result;
        g_31dfb68 = a_thisObj;
        g_float31dfb44 = static_cast<float>(value);
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837440, value);
    }
    return true;
}
