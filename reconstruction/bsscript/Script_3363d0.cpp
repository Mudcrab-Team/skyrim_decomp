// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3363d0 Script::IsPCAMurdererConditionFunction
// Script::IsPCAMurdererConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsPCAMurderer. The 2013 map names the Script static IsPCAMurdererConditionFunction.
// Adapted bodies: none.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3363d0.h"

// Reports whether the player is marked as a murderer.
bool Script::IsPCAMurdererConditionFunction(TESObjectREFR*, void*, void*, double& a_result)
{
    a_result = 0.0;
    const double value = PlayerCharacter::singleton->Function74c4e0() ? 1.0 : 0.0;
    a_result = value;
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837a90, value);
    }
    return true;
}
