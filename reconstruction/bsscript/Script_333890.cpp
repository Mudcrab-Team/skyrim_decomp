// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x333890 Script::GetIsSexConditionFunction
// Script::GetIsSexConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::GetIsSex_1402D77B0. The 2013 map names the Script static GetIsSexConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// npc, sex: GUESS(low)
// encoded: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_333890.h"

// Tests the NPC base against the sex encoded in the parameter.
bool Script::GetIsSexConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    const auto encoded = reinterpret_cast<std::uintptr_t>(a_param1);
    const auto sex = static_cast<std::int32_t>(encoded);
    if (a_thisObj && a_thisObj->GetBaseObject()->formType == ConditionFormType::NPC)
    {
        auto* npc = static_cast<TESNPC*>(a_thisObj->GetBaseObject());
        if (npc && npc->IsFemale() == sex)
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837410, a_result);
    }
    return true;
}
