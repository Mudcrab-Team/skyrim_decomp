// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332bd0 Script::Function332bd0
// Script::Function332bd0: GUESS(low)
// Name override: CrashLogger names this GameFunc::native::IsAllowedToFly. The 2013 map has no corresponding Script callback name.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332bd0.h"

// Reports whether the actor can fly.
bool Script::Function332bd0(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    const double value = actor && actor->CanFly() ? 1.0 : 0.0;
    a_result = value;
    if (Script_tls_0x600 && actor)
    {
        if (std::fabs(value) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18399a8, actor->GetReferenceName());
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18399c0, actor->GetReferenceName());
        }
    }
    return true;
}
