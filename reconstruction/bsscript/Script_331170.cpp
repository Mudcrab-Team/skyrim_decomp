// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x331170 Script::SameRaceConditionFunction
// Script::SameRaceConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::SameRace. The 2013 map names the Script static SameRaceConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// other, selfBase, otherBase, base: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_331170.h"

// Compares the NPC bases by race.
bool Script::SameRaceConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    auto* other = static_cast<TESObjectREFR*>(a_param1);
    TESNPC* selfBase = nullptr;
    if (a_thisObj)
    {
        auto* base = a_thisObj->GetBaseObject();
        selfBase = base->formType == ConditionFormType::NPC ? static_cast<TESNPC*>(base) : nullptr;
    }
    TESNPC* otherBase = nullptr;
    if (other)
    {
        auto* base = other->GetBaseObject();
        otherBase = base->formType == ConditionFormType::NPC ? static_cast<TESNPC*>(base) : nullptr;
    }
    if (selfBase && otherBase && selfBase->race == otherBase->race)
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837018, a_result);
    }
    return true;
}
