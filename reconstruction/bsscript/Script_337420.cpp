// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x337420 Script::GetIsClassDefaultConditionFunction
// Script::GetIsClassDefaultConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::GetIsClassDefault_1402DAFA0. The 2013 map names the Script static GetIsClassDefaultConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// defaultClass, paramClass, form: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_337420.h"

// Sets the result to 1 when the class parameter is the player's default class.
bool Script::GetIsClassDefaultConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    const TESClass* defaultClass = PlayerCharacter::singleton->Function7517a0();
    const TESClass* paramClass = nullptr;
    if (a_param1)
    {
        auto* form = static_cast<TESForm*>(a_param1);
        paramClass = form->formType == ConditionFormType::Class ? static_cast<TESClass*>(a_param1) : nullptr;
    }
    if (defaultClass == paramClass)
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18373c0, a_result);
    }
    return true;
}
