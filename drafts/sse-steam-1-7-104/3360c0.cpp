// Near miss: 100.0% | signature-wrong
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3360c0 Script::HasFlamesConditionFunction
// Script::HasFlamesConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::HasFlames. The 2013 map names the Script static HasFlamesConditionFunction.
// Adapted bodies: none.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// model: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/3360c0/Script_3360c0.h"

// Checks the reference model for flame nodes.
bool Script::HasFlamesConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_thisObj->Get3D2())
    {
        // The original queries the 3D again after the first lookup succeeds.
        if (auto* model = a_thisObj->Get3D2())
        {
            a_result = Obj2e6300::HasNonEmptyTarget(model->AsNode()) ? 1.0 : 0.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837a08, a_result);
    }
    return true;
}
