// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3368a0 Script::IsInListConditionFunction
// Script::IsInListConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::IsInList_1402DA420. The 2013 map names the Script static IsInListConditionFunction.
// Adapted bodies: none.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// base: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3368a0.h"

// Tests the reference base form against the list, using its leveled NPC when present.
bool Script::IsInListConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_param1)
    {
        const auto* base = a_thisObj->extraList.GetLeveledNPC();
        if (!base)
        {
            base = a_thisObj->data.objectReference;
        }
        if (base && Function320140(a_param1, base) >= 0)
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837490, a_result);
    }
    return true;
}
