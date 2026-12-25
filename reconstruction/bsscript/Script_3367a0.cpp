// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3367a0 Script::IsSwimmingConditionFunction
// Script::IsSwimmingConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::IsSwimming_1402DA320. The 2013 map names the Script static IsSwimmingConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3367a0.h"

// Reports whether the supplied actor is swimming.
bool Script::IsSwimmingConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == TESForm::kFormTypeActor ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    if (actor && actor->Function6e1530(kSwimming))
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837ab0, a_result);
    }
    return true;
}
