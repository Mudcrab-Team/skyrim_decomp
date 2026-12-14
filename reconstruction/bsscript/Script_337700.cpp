// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x337700 Script::Function337700
// Script::Function337700: GUESS(low)
// Name override: CrashLogger gives no name for this callback. The 2013 map lists GetGhost, GetOffersService and IsActorUsingATorch callbacks near this place, and the order alone does not settle which one this is.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_337700.h"

#include <cmath>

// Sets the result to 1 when the actor answers the unnamed actor query at 0x691930.
bool Script::Function337700(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    if (actor && actor->Function691930())
    {
        a_result = 1.0;
    }
    // NOTE: the compared code logs the actor name without a null test on the actor.
    if (Script_tls_0x600)
    {
        if (std::fabs(a_result) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837d58, actor->GetReferenceName());
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837d78, actor->GetReferenceName());
        }
    }
    return true;
}
