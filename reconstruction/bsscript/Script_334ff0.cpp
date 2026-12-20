// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334ff0 Script::GetWeaponAnimTypeConditionFunction
// Script::GetWeaponAnimTypeConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetWeaponAnimType. The 2013 map names the Script static GetWeaponAnimTypeConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, entry, weapon: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334ff0.h"

// Returns the animation type of the current weapon in the condition numbering.
bool Script::GetWeaponAnimTypeConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj)
    {
        auto* actor = a_thisObj->AsActor();
        if (actor && actor->currentProcess)
        {
            auto* entry = actor->currentProcess->GetCurrentlyEquippedWeapon(false);
            if (entry && entry->object && entry->object->formType == kWeapon)
            {
                auto* weapon = static_cast<TESObjectWEAP*>(entry->object);
                a_result = weapon->weaponData.animationType;
                if (a_result >= kCrossbow)
                {
                    a_result += kUnk03;
                }
            }
            else
            {
                a_result = 0.0;
            }
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837840, a_result);
    }
    return true;
}
