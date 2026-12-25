// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x336a70 Script::GetPlayerEnemyofFactionConditionFunction
// Script::GetPlayerEnemyofFactionConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::GetPCEnemyofFaction_1402DA5F0. The 2013 map has no callback of that name; it lists GetPlayerEnemyofFactionConditionFunction between the GetPCFactionMurder and GetPCFactionAttack callbacks, which sit on either side of this one here.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// faction: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_336a70.h"

#include <cmath>

// Sets the result to 1 when the faction parameter reports the player as its enemy.
bool Script::GetPlayerEnemyofFactionConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    auto* faction = static_cast<TESFaction*>(a_param1);
    if (faction && faction->GetPCAnEnemy())
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        if (std::fabs(a_result) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837b60);
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837b80);
        }
    }
    return true;
}
