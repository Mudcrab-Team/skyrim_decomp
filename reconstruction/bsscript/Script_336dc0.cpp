// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x336dc0 Script::GetSpellUsageNumberConditionFunction
// Script::GetSpellUsageNumberConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetSpellUsageNum. The 2013 map names the Script static GetSpellUsageNumberConditionFunction, in the same place between the IsSpellTarget and GetVATSMode callbacks.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_336dc0.h"

// Returns the actor's usage value for the spell parameter.
bool Script::GetSpellUsageNumberConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    double value = 0.0;
    if (actor && a_param1)
    {
        value = actor->Function5d19b0(a_param1);
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837c48, value);
    }
    return true;
}
