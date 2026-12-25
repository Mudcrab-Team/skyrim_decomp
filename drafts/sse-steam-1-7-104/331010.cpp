// Near miss: 45.9% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, momusdigital/fnv_decomp@2b07cb3e (CC0-1.0 game code), CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited FNV game code (CC0-1.0), with Skyrim-specific types and control flow.
// 0x331010 Script::SameFactionConditionFunction
// Script::SameFactionConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::SameFaction. The 2013 map names the Script static SameFactionConditionFunction.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:5914
// Adapted bodies: Script::SameFactionConditionFunction, adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:5914, CC0-1.0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// other, self, result, selfBase, otherBase, entry: GUESS(low)
#include "include/331010/Script_331010.h"

// Tests whether the two actors share a faction.
bool Script::SameFactionConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    auto* other = static_cast<TESObjectREFR*>(a_param1);
    a_result = 0.0;
    const auto* self = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (!self || !other)
    {
        return true;
    }
    double result = 0.0;
    if (auto* selfBase = static_cast<TESNPC*>(self->GetBaseObject()))
    {
        if (auto* otherBase = static_cast<TESNPC*>(other->GetBaseObject()))
        {
            for (auto* entry = selfBase->actorData.factions.begin();
                a_result != 1.0 && entry != selfBase->actorData.factions.end();
                ++entry)
            {
                if (entry->faction &&
                    otherBase->actorData.GetFactionRank(entry->faction, other == PlayerCharacter::singleton) != -1)
                {
                    a_result = 1.0;
                }
            }
            result = a_result;
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837000, result);
    }
    return true;
}
