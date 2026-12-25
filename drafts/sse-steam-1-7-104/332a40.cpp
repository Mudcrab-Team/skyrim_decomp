// Near miss: 93.5% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332a40 Script::IsBleedingOutConditionFunction
// Script::IsBleedingOutConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsBleedingOut. The 2013 map names the Script static IsBleedingOutConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, negation, log: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "include/332a40/Script_332a40.h"

// Reports bleedout from the actor life state or from its current process.
bool Script::IsBleedingOutConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    ScriptBleedoutView::Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<ScriptBleedoutView::Actor*>(a_thisObj) : nullptr;
    }
    if ((actor && actor->IsBleedingOut()) ||
        (actor && actor->currentProcess && actor->currentProcess->Function727ee0()))
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600 && actor)
    {
        const char* negation = kEmptyString;
        if (a_result != 1.0)
        {
            negation = g_fmt1838964;
        }
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838970, actor->GetReferenceName(), negation);
    }
    return true;
}
