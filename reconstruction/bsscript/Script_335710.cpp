// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x335710 Script::Function335710
// Script::Function335710: GUESS(low)
// Name override: CrashLogger has no name for this callback, and the 2013 map has no corroborated Script callback name.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_335710.h"

// Writes the actor query result when the reference is an actor.
bool Script::Function335710(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (a_thisObj)
    {
        if (auto* actor = a_thisObj->AsActor())
        {
            const double value = actor->Function679b50();
            a_result = value;
            if (Script_tls_0x600)
            {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1836ed0, value);
            }
        }
    }
    return true;
}
