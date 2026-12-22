// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3552f0, GetIsRace_333790: GUESS(low); a console handler that runs the GetIsRace condition on the player
#pragma once

#include <cstdint>

#include "../../bsscript/GameFunctions_368890.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

bool GetIsRace_333790(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared callee: 0x333790

bool Function3552f0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3552f0
