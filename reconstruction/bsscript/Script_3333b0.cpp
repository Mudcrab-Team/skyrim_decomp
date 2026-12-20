// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x3333b0 Script::IsHostileToActorConditionFunction
// Script::IsHostileToActorConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsHostileToActor. The 2013 map names the Script static IsHostileToActorConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ref, target, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3333b0.h"

// Updates the result when both references are actors and reports hostility.
bool Script::IsHostileToActorConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    auto* ref = static_cast<TESObjectREFR*>(a_param1);
    auto* target = ref ? ref->AsActor() : nullptr;
    auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor && target)
    {
        a_result = actor->IsHostileToActor(target);
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837358, static_cast<int>(a_result));
    }
    return true;
}
