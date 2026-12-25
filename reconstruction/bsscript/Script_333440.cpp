// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x333440 Script::GetShouldHelpConditionFunction
// Script::GetShouldHelpConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetShouldHelp. The 2013 map names the Script static GetShouldHelpConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// target, actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_333440.h"

// Reports whether the actor should help the target actor.
bool Script::GetShouldHelpConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* target = nullptr;
    if (a_param1)
    {
        target = static_cast<TESObjectREFR*>(a_param1)->AsActor();
    }
    auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    double value = 0.0;
    if (actor && target)
    {
        value = actor->GetShouldHelp(target);
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837340, static_cast<int>(value));
    }
    return true;
}
