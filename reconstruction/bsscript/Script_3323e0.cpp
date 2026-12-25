// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations, with momusdigital/fnv_decomp@2b07cb3e).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x3323e0 Script::GetFactionRankDifferenceConditionFunction
// Script::GetFactionRankDifferenceConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetFactionRankDifference. The 2013 map names the Script static GetFactionRankDifferenceConditionFunction.
// Origin: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:8888
// Adapted bodies: callback structure adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:8888, CC0-1.0. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_param2, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, target, actorBase, targetBase, form, faction, actorRank, targetRank: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3323e0.h"

// Compares two actors' base faction ranks when both ranks exist.
bool Script::GetFactionRankDifferenceConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj)
    {
        auto* actor = a_thisObj->AsActor();
        auto* target = static_cast<TESObjectREFR*>(a_param2);
        if (!actor || !target)
        {
            return true;
        }
        auto* actorBase = static_cast<TESActorBase*>(actor->GetBaseObject());
        auto* targetBase = static_cast<TESActorBase*>(target->GetBaseObject());
        auto* form = static_cast<TESForm*>(a_param1);
        TESFaction* faction = nullptr;
        if (form && form->formType == kFaction)
        {
            faction = static_cast<TESFaction*>(form);
        }
        if (actorBase && targetBase && faction)
        {
            const int actorRank = actorBase->GetFactionRank(faction, actor == PlayerCharacter::singleton);
            const int targetRank = targetBase->GetFactionRank(faction, target == PlayerCharacter::singleton);
            if (actorRank != -1 && targetRank != -1)
            {
                a_result = actorRank - targetRank;
            }
        }
        if (Script_tls_0x600)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837210, a_result);
        }
    }
    return true;
}
