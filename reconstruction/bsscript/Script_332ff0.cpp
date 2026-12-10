// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332ff0 Script::Function332ff0
// Script::Function332ff0: GUESS(low)
// Name override: CrashLogger names this GameFunc::native::IsOverEncumbered. The 2013 map has no corresponding Script callback name.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332ff0.h"

// Reports whether the actor exceeds its carry capacity.
bool Script::Function332ff0(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    const double value = actor && actor->IsOverEncumbered() ? 1.0 : 0.0;
    a_result = value;
    if (Script_tls_0x600)
    {
        if (std::fabs(value) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839dd8, a_thisObj->GetDisplayFullName());
        }
        else if (a_thisObj && a_thisObj->AsActor())
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839df8, a_thisObj->GetDisplayFullName());
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839e20);
        }
    }
    return true;
}
