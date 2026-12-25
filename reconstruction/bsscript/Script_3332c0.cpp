// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations, with momusdigital/fnv_decomp@2b07cb3e).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x3332c0 Script::GetShouldAttackConditionFunction
// Script::GetShouldAttackConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetShouldAttack. The 2013 map names the Script static GetShouldAttackConditionFunction.
// Origin: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:5668
// Adapted bodies: callback structure adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:5668, CC0-1.0. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// attackRating, ref, target, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3332c0.h"

// Rates whether the actor should attack the target unless the combat system handles the pair.
bool Script::GetShouldAttackConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    int attackRating = 0;
    auto* ref = static_cast<TESObjectREFR*>(a_param1);
    auto* target = ref ? ref->AsActor() : nullptr;
    auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor && target)
    {
        if (target->IsInCombat() && target->combatController && Function852730(g_combatWorld3254a78, actor, target))
        {
            return true;
        }
        if (actor->GetShouldAttackActor(target, kUnkFF))
        {
            attackRating = 100;
        }
        a_result = static_cast<float>(attackRating);
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837328, attackRating);
    }
    return true;
}
