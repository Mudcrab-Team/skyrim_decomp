// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334210 Script::GetFactionRankConditionFunction
// Script::GetFactionRankConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetFactionRank. The 2013 map names the Script static GetFactionRankConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, faction, form, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334210.h"

// Returns the actor faction rank, or minus one when it cannot be queried.
bool Script::GetFactionRankConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = -1.0;
    if (a_thisObj)
    {
        if (auto* actor = a_thisObj->AsActor())
        {
            TESFaction* faction = nullptr;
            auto* form = static_cast<TESForm*>(a_param1);
            if (form)
            {
                faction = form->formType == kFaction ? static_cast<TESFaction*>(a_param1) : nullptr;
            }
            double value = -1.0;
            if (faction)
            {
                value = actor->Function69d3c0(faction, actor == PlayerCharacter::singleton);
                a_result = value;
            }
            if (Script_tls_0x600)
            {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837518, value);
            }

        }
    }
    return true;
}
