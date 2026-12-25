// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334a80 Script::IsTorchOutConditionFunction
// Script::IsTorchOutConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsTorchOut. The 2013 map names the Script static IsTorchOutConditionFunction.
// Adapted bodies: none.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// biped, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334a80.h"

// Checks the biped for a torch in either hand.
bool Script::IsTorchOutConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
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
        if (biped && (biped->GetTorchObject(true) || biped->GetTorchObject(false)))
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837780, a_result);
    }
    return true;
}
