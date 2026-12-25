// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332b20 Script::GetNoBleedoutRecoveryConditionFunction
// Script::GetNoBleedoutRecoveryConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetNoBleedoutRecovery. The 2013 map names the Script static GetNoBleedoutRecoveryConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332b20.h"

// Reports whether bleedout recovery is disabled for this actor.
bool Script::GetNoBleedoutRecoveryConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const auto* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    const double value = actor && actor->QNoBleedoutRecovery() ? 1.0 : 0.0;
    a_result = value;
    if (Script_tls_0x600)
    {
        // NOTE: The original console path passes through a null actor.
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1838988, actor->GetReferenceName(), value);
    }
    return true;
}
