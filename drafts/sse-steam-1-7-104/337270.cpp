// Near miss: 93.33% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x337270 Script::IsCurrentSpellConditionFunction
// Script::IsCurrentSpellConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsCurrentSpell. The 2013 map names the Script static IsCurrentSpellConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_param2, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, source, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/337270/Script_337270.h"

// Sets the result to 1 when the spell selected for the casting source is the spell parameter.
bool Script::IsCurrentSpellConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    const auto source = static_cast<MagicSystem::CastingSource>(reinterpret_cast<std::intptr_t>(a_param1));
    double value = 0.0;
    if (source >= MagicSystem::CastingSource::kLeftHand && source <= MagicSystem::CastingSource::kInstant && actor &&
        actor->selectedSpells[static_cast<std::int32_t>(source)] == a_param2)
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838878, value);
    }
    return true;
}
