// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x336170 Script::GetOpenStateConditionFunction
// Script::GetOpenStateConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetOpenState. The 2013 map names the Script static GetOpenStateConditionFunction.
// Adapted bodies: none.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_336170.h"

// Returns the open or closed state of the reference.
bool Script::GetOpenStateConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    double value = 0.0;
    if (a_thisObj)
    {
        // The original converts the state to float before storing the double result.
        value = static_cast<float>(BGSOpenCloseForm::GetOpenState(a_thisObj));
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837a20, value);
    }
    return true;
}
