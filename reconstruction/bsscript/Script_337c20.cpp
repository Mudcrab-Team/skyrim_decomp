// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x337c20 Script::GetWantBlockingConditionFunction
// Script::GetWantBlockingConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetWantBlocking. The 2013 map names the Script static GetWantBlockingConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_337c20.h"

#include <cmath>

// Sets the result to 1 when the actor wants to block; the log line also reports whether it blocks.
bool Script::GetWantBlockingConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == TESForm::kFormTypeActor ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    double value = 0.0;
    // NOTE: the compared code makes this call without a null test on the actor.
    if (actor->GetWantBlocking())
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837e80, actor->GetFormName(),
            std::fabs(value) > g_double1829418 ? g_str1837e64 : g_str1837e70,
            actor->IsBlocking() ? g_emptyText1b58020 : g_str1837e5c);
    }
    return true;
}
