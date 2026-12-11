// Near miss: 70.99% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334e30 Script::GetKnockedStateConditionFunction
// Script::GetKnockedStateConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetKnockedState. The 2013 map names the Script static GetKnockedStateConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/334e30/Script_334e30.h"

// Tests whether the actor is in an active knockdown state.
bool Script::GetKnockedStateConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }

    double value = 0.0;
    if (actor)
    {
        switch (actor->GetKnockState())
        {
        case kOut:
        case kOutLeadIn:
            value = 1.0;
            a_result = value;
            break;
        default:
            break;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18377e0, value);
    }
    return true;
}
