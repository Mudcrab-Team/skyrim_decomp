// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x331b50 Script::GetGoldConditionFunction
// Script::GetGoldConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetGold. The 2013 map names the Script static GetGoldConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gold, changes: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_331b50.h"

// Reads the count of gold in the reference inventory.
bool Script::GetGoldConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    auto* gold = static_cast<TESBoundObject*>(TESForm::LookupFormById(kGoldFormId300ef0));
    if (a_thisObj && gold && a_thisObj->GetContainer())
    {
        if (auto* changes = a_thisObj->GetContainerChanges())
        {
            a_result = changes->GetItemCount(gold);
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837100, a_result);
    }
    return true;
}
