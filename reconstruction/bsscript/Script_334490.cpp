// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334490 Script::GetDeadCountConditionFunction
// Script::GetDeadCountConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::GetDeadCount_1402D80D0. The 2013 map names the Script static GetDeadCountConditionFunction.
// Adapted bodies: none.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// npc, count: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334490.h"

// Returns the recorded dead count for the supplied NPC base.
bool Script::GetDeadCountConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_param1)
    {
        const auto* npc = static_cast<const TESNPC*>(a_param1);
        const auto count = static_cast<std::int16_t>(g_tes32303b8->GetDeadCountOf(npc));
        a_result = count;
        if (Script_tls_0x600)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18375e0, a_result);
        }

    }
    return true;
}
