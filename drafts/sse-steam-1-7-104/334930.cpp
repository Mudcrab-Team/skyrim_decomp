// Near miss: 85.51% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334930 Script::IsWeaponMagicOutConditionFunction
// Script::IsWeaponMagicOutConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsWeaponMagicOut. The 2013 map names the Script static IsWeaponMagicOutConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// character, state, value: GUESS(low)
// The Character view in Character_675b90.h declares no base classes, so the reference is reinterpreted as that view; formType 0x3E is the character form type.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/334930/Script_334930.h"

// Tests whether the actor is drawing or has a later weapon state.
bool Script::IsWeaponMagicOutConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const Character* character = nullptr;
    if (a_thisObj)
    {
        character = a_thisObj->formType == ConditionFormType::ActorCharacter ? reinterpret_cast<const Character*>(a_thisObj) : nullptr;
    }

    double value = 0.0;
    if (character)
    {
        const WEAPON_STATE state = character->GetWeaponState();
        if (state >= WEAPON_STATE::kDrawn || state == WEAPON_STATE::kDrawing)
        {
            value = 1.0;
            a_result = value;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837748, value);
    }
    return true;
}
