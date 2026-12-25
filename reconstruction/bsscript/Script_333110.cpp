// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x333110 Script::Function333110
// Script::Function333110: GUESS(low)
// Name override: CrashLogger names this GameFunc::native::GetActorWarmth. The 2013 map has no corresponding Script callback name.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_333110.h"

// Returns the actor's warmth rating.
bool Script::Function333110(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    double value = 0.0;
    if (auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr)
    {
        value = actor->GetWarmthRating();
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        if (a_thisObj && a_thisObj->AsActor())
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839e38, a_thisObj->GetDisplayFullName(), value);
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839e20);
        }
    }
    return true;
}
