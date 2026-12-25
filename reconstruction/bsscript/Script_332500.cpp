// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations, with momusdigital/fnv_decomp@2b07cb3e).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332500 Script::GetAlarmedConditionFunction
// Script::GetAlarmedConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetAlarmed. The 2013 map names the Script static GetAlarmedConditionFunction.
// Origin: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:9027
// Adapted bodies: callback structure adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:9027, CC0-1.0.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332500.h"

// Reports whether the actor is running an alarm package.
bool Script::GetAlarmedConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = AsActor(a_thisObj);
        if (actor && actor->Function6a15c0() && actor->Function6a15c0()->packData.packType == PACKAGE_PROCEDURE_TYPE::kAlarm)
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837238, a_result);
    }
    return true;
}
