// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334510 Script::GetAlertConditionFunction
// Script::GetAlertConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::GetIsAlerted_1402D8150, and its console message in the pinned image names the condition GetIsAlerted. The 2013 map has no callback of that spelling; its only Script callback between those of 0x334490 (GetDeadCount) and 0x334590 (GetPlayerControlsDisabled) is GetAlertConditionFunction. The identity is inferred from that order.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334510.h"

// Reports whether the supplied actor is alerted.
bool Script::GetAlertConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr)
    {
        a_result = actor->Function675560();
        if (Script_tls_0x600)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18375f8, a_result);
        }

    }
    return true;
}
