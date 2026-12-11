// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334b80 Script::IsShieldOutConditionFunction
// Script::IsShieldOutConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsShieldOut. The 2013 map names the Script static IsShieldOutConditionFunction.
// Adapted bodies: none.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// biped, shield, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334b80.h"

// Checks whether the biped shield slot has a displayed part.
bool Script::IsShieldOutConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    TESObjectREFR* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == FormType::ActorCharacter ? a_thisObj : nullptr;
    }
    if (actor)
    {
        BSTSmartPointer<BipedAnim> biped = actor->GetBiped2();
        if (biped)
        {
            auto* shield = biped->GetShieldObject();
            if (shield && shield->partClone)
            {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837798, a_result);
    }
    return true;
}
