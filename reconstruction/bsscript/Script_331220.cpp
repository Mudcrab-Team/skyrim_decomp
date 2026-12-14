// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x331220 Script::SameSexConditionFunction
// Script::SameSexConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::SameSex. The 2013 map names the Script static SameSexConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// other, selfBase, otherBase, otherSex, base: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_331220.h"

// Compares the NPC bases by sex.
bool Script::SameSexConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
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
    if (selfBase && otherBase)
    {
        const auto otherSex = otherBase->IsFemale();
        if (selfBase->IsFemale() == otherSex)
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837030, a_result);
    }
    return true;
}
