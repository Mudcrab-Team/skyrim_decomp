// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x337ab0 Script::IsRunningConditionFunction
// Script::IsRunningConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::IsRunning_1402DB610. The 2013 map names the Script static IsRunningConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_337ab0.h"

#include <cmath>

// Sets the result to 1 when the actor is running.
bool Script::IsRunningConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == TESForm::kFormTypeActor ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    // NOTE: the compared code makes this call without a null test on the actor.
    if (actor->IsRunning())
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        if (std::fabs(a_result) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837e10, actor->GetFormName());
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837e20, actor->GetFormName());
        }
    }
    return true;
}
