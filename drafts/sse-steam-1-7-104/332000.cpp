// Near miss: 92.1% | other
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x332000 Script::GetTalkedToPCConditionFunction
// Script::GetTalkedToPCConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetTalkedToPCParam. The 2013 map names the Script static GetTalkedToPCConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
#include "include/332000/Script_332000.h"

// Reports the talked-to-player flag on the selected actor.
bool Script::GetTalkedToPCConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    // A missing subject falls back to the first condition argument.
    auto* actor = a_thisObj ? a_thisObj->AsActor() : static_cast<Actor*>(a_param1);
    if (actor && (actor->formFlags & kHasSpokenFlag) != 0)
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837188, a_result);
    }
    return true;
}
