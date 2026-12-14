// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x337060 Script::HasEquippedSpellConditionFunction
// Script::HasEquippedSpellConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::HasEquippedSpell_1402DABE0. The 2013 map names the Script static HasEquippedSpellConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, source: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_337060.h"

// Sets the result to 1 when the actor has a castable spell for the casting source parameter.
bool Script::HasEquippedSpellConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    const auto source = static_cast<MagicSystem::CastingSource>(reinterpret_cast<std::intptr_t>(a_param1));
    if (source >= MagicSystem::CastingSource::kLeftHand && source <= MagicSystem::CastingSource::kInstant && actor && actor->HasCastableSpell(source))
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838858, a_result);
    }
    return true;
}
