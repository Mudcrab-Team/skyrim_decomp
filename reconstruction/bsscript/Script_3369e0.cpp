// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3369e0 Script::GetPCFactionMurderConditionFunction
// Script::GetPCFactionMurderConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetPCFactionMurder. The 2013 map names the Script static GetPCFactionMurderConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value, faction: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3369e0.h"

#include <cmath>

// Reports the faction flag queried by the player murder condition.
bool Script::GetPCFactionMurderConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    double value = 0.0;
    const auto* faction = static_cast<const TESFaction*>(a_param1);
    if (faction && faction->GetPCMurder())
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        if (std::fabs(value) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837b18);
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837b38);
        }
    }
    return true;
}
