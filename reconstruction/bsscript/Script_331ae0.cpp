// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x331ae0 Script::GetItemHealthPercentConditionFunction
// Script::GetItemHealthPercentConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetItemHealthPercent. The 2013 map names the Script static GetItemHealthPercentConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// health: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_331ae0.h"

// Reads the reference item health when a reference is present.
bool Script::GetItemHealthPercentConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj)
    {
        const double health = a_thisObj->GetItemHealthPercent();
        a_result = health;
        if (Script_tls_0x600)
        {
            g_31dfb70->Function90f1b0(g_fmt18398b0, health);
        }
    }
    return true;
}
