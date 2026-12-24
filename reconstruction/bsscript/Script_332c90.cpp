// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations; CrashLogger PDB names; the sources of the included headers, named there; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x332c90 Script::CanFlyHereConditionFunction
// CI hash: 0x332c90 ?CanFlyHereConditionFunction@Script@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x332d70 Script::IsOnFlyingMountConditionFunction
// CI hash: 0x332d70 ?IsOnFlyingMountConditionFunction@Script@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none here; AsActor in the header follows the Fallout 4 sibling source named there
#include "Script_332c90.h"

#include <cmath>

// Answers whether the reference is an actor that can fly where it is, and reports it to the console when
// output is switched on.
bool Script::CanFlyHereConditionFunction(TESObjectREFR* a_ref, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_ref ? a_ref->AsActor() : nullptr;
    double value = 0.0;
    if (actor) {
        if (actor->CanFlyHere()) {
            value = 1.0;
        }
        a_result = value;
    }
    if (Script_tls_0x600) {
        if (actor) {
            // The absolute value is taken before the reference is asked for its name; how the original kept it is not known.
            const double& magnitude = std::fabs(value);
            GetConsole()->Function90f1b0(!(magnitude > g_double1829418) ? g_text1839c68 : g_text1839c50, a_ref->GetReferenceName());
        } else {
            GetConsole()->Function90f1b0(g_text1839c80);
        }
    }
    return true;
}

// Answers whether the reference is an actor that rides a flying mount, and reports it to the console when
// output is switched on.
bool Script::IsOnFlyingMountConditionFunction(TESObjectREFR* a_ref, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_ref ? a_ref->AsActor() : nullptr;
    double value = 0.0;
    if (actor) {
        if (actor->IsOnFlyingMount()) {
            value = 1.0;
        }
        a_result = value;
    }
    if (Script_tls_0x600) {
        if (actor) {
            // The absolute value is taken before the reference is asked for its name; how the original kept it is not known.
            const double& magnitude = std::fabs(value);
            GetConsole()->Function90f1b0(!(magnitude > g_double1829418) ? g_text1839cd8 : g_text1839cb8, a_ref->GetReferenceName());
        } else {
            GetConsole()->Function90f1b0(g_text1839c80);
        }
    }
    return true;
}
