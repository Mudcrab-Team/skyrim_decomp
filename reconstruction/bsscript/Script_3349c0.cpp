// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3349c0 Script::IsWeaponInListConditionFunction
// Script::IsWeaponInListConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::IsWeaponInList_1402D85F0. The 2013 map names the Script static IsWeaponInListConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, process, entry: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3349c0.h"

// Tests whether the current right-hand weapon occurs in the supplied form list.
bool Script::IsWeaponInListConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    ActorProcess* process = actor ? actor->currentProcess : nullptr;
    if (process && a_param1)
    {
        auto* entry = process->GetCurrentlyEquippedWeapon(false);
        if (entry && entry->object && entry->object->formType == kWeapon && Function320140(a_param1, entry->object) >= 0)
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837768, a_result);
    }
    return true;
}
