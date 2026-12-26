// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35ece0 GameFunctions::TriggerHitShader
// CI hash: 0x35ece0 ?TriggerHitShader@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_35ece0.h"

// Reads a strength (1 by default) and applies the hit-shader image space modifier with it. Returns false when the
// strength cannot be read, else true. Nothing here tests the modifier, which is null while the flag is clear.
bool GameFunctions::TriggerHitShader(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    float strength = 1.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &strength)) {
        return false;
    }
    GetHitShaderModifier35ece0()->Apply(strength, nullptr);
    return true;
}
