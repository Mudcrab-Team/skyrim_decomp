// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3377c0 Script::IsTimePassingConditionFunction
// Script::IsTimePassingConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::IsTimePassing_1402DB320. The 2013 map names the Script static IsTimePassingConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3377c0.h"

#include <cmath>

// Sets the result to 1 when the player's query at 0x741350 returns true.
bool Script::IsTimePassingConditionFunction(TESObjectREFR*, void*, void*, double& a_result)
{
    // NOTE: the compared code leaves a_result as the caller passed it when the query is false.
    if (PlayerCharacter::singleton->Function741350())
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        if (std::fabs(a_result) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837d98);
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837da8);
        }
    }
    return true;
}
