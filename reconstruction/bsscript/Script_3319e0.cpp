// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3319e0 Script::WornApparelHasKeywordCountConditionFunction
// Script::WornApparelHasKeywordCountConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::WornApparelHasKeywordCount. The 2013 map names the Script static WornApparelHasKeywordCountConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// changes: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3319e0.h"

// Counts worn apparel with the supplied keyword.
bool Script::WornApparelHasKeywordCountConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (!a_thisObj)
    {
        return true;
    }
    if (!a_thisObj->GetContainer())
    {
        if (Script_tls_0x600)
        {
            g_31dfb70->Function90f1b0(g_fmt1837080);
        }
        return true;
    }
    if (auto* changes = a_thisObj->GetInventoryChanges())
    {
        a_result = changes->GetWornApparelCountWithKeyword(static_cast<const BGSKeyword*>(a_param1));
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1839888, a_result);
    }
    return true;
}
