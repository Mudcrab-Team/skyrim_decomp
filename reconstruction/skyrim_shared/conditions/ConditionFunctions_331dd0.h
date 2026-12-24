// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through skyrim_shared/conditions/ConditionFunctions_3398d0.h and skyrim/ai/Unlock725300.h, labelled there; CrashLogger PDB names through them; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x3398d0 (reconstruction/skyrim_shared/conditions/ConditionFunctions_3398d0.cpp).
// Function331dd0, a_thisObj, a_param1, a_result, g_format1837148: GUESS(low); the console line says IsCurrentFurnitureRef
// Actor, ActorCharacter, FormType, TESObjectREFR, currentProcess, formType: from skyrim_shared/conditions/ConditionFunctions_3398d0.h, labelled there
// Function725300, Unlock725300: from skyrim/ai/Unlock725300.h, labelled there
// a_param2, actor, handle, same: GUESS(low) STANDIN; placeholder names
// Script_tls_0x600, ConsoleLog, Function90f1b0, ObjectRefHandle, ObjectRefHandlePtr: from skyrim_shared/conditions/ConditionFunctions_3398d0.h, labelled there/n#pragma once

#include "ConditionFunctions_3398d0.h"
#include "../../skyrim/ai/Unlock725300.h"

extern const char g_format1837148[];

// One when the furniture reference the actor's process reports is a_param1, else zero.
bool Function331dd0(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x331dd0
