// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x336c10 Script::HasMagicEffectConditionFunction
// Script::HasMagicEffectConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger has no name for this callback. The 2013 map lists HasMagicEffectConditionFunction right after GetDestroyedConditionFunction, and the preceding callback in the image is the one CrashLogger names GetDestroyed. The callback also asks the target's HasMagicEffect query.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_336c10.h"

// Sets the result to 1 when the actor has the magic effect parameter on it.
bool Script::HasMagicEffectConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    if (actor && a_param1 && actor->GetMagicTarget()->HasMagicEffect(static_cast<EffectSetting*>(a_param1)))
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837c08, a_result);
    }
    return true;
}
