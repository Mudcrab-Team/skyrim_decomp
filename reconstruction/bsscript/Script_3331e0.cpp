// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations, with momusdigital/fnv_decomp@2b07cb3e).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x3331e0 Script::GetAttackedConditionFunction
// Script::GetAttackedConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetAttacked. The 2013 map names the Script static GetAttackedConditionFunction.
// Origin: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:10266
// Adapted bodies: callback structure adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:10266, CC0-1.0. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3331e0.h"

// Updates the result when the reference is an actor.
bool Script::GetAttackedConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    if (auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr)
    {
        a_result = actor->HasBeenAttacked();
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18372f8, a_result);
    }
    return true;
}
