// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332f60 Script::Function332f60
// Script::Function332f60: GUESS(low)
// Name override: CrashLogger names this GameFunc::native::IsFlyingMountFastTravelling. The 2013 map has no corresponding Script callback name.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332f60.h"

// Reports whether the flying mount is fast travelling.
bool Script::Function332f60(TESObjectREFR*, void*, void*, double& a_result)
{
    a_result = 0.0;
    const double value = PlayerCharacter::singleton->Function75dc60() ? 1.0 : 0.0;
    a_result = value;
    if (Script_tls_0x600)
    {
        if (std::fabs(value) > g_double1829418)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839d88);
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839db0);
        }
    }
    return true;
}
