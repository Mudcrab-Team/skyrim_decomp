// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x330fa0 Script::GetClothingValueConditionFunction
// Script::GetClothingValueConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetClothingValue. The 2013 map names the Script static GetClothingValueConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_330fa0.h"

// Reads the clothing value for a reference with an NPC base.
bool Script::GetClothingValueConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj && a_thisObj->GetBaseObject()->formType == ConditionFormType::NPC)
    {
        a_result = static_cast<Character*>(a_thisObj)->GetClothingValue();
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1836fe0, a_result);
    }
    return true;
}
