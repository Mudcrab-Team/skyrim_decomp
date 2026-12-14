// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334ee0 Script::GetKnockStateEnumConditionFunction
// Script::GetKnockStateEnumConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetKnockStateEnum. The 2013 map names the Script static GetKnockStateEnumConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, state, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334ee0.h"
#include "../skyrim_shared/forms/TESForm_2e3c90.h"

// Returns the raw knock state, or minus one for a non-actor.
bool Script::GetKnockStateEnumConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = -1.0;
    const Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == TESForm::kFormTypeActor ? static_cast<Actor*>(a_thisObj) : nullptr;
    }

    double value = -1.0;
    if (actor)
    {
        const auto state = static_cast<std::int32_t>(actor->GetKnockState());
        value = static_cast<float>(state);
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837800, value);
    }
    return true;
}
