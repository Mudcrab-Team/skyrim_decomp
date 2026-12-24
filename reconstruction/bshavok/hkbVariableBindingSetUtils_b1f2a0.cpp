// Source exposure: mixed (the pinned image listing; through hkbVariableValueSet_adfe00.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1f2a0 hkbVariableBindingSetUtils::updateBindingInt16
// CI hash: 0xb1f2a0 ?updateBindingInt16@hkbVariableBindingSetUtils@@SAXAEAUVariableBindingState@@AEBUVariableBinding@@PEAUhkbVariableValue@@HPEAX_N44@Z
// Adapted bodies: none
#include "hkbVariableBindingSetUtils_b1f2a0.h"

// For a variable of 16 bits.
void hkbVariableBindingSetUtils::updateBindingInt16(VariableBindingState& a_state, const VariableBinding& a_binding, hkbVariableValue* a_variable,
    std::int32_t a_variableIndex, void* a_member, bool a_noteChange, bool a_clamp, bool a_toVariable)
{
    UpdateInteger<std::int16_t>(a_state, a_binding, a_variable, a_variableIndex, a_member, a_noteChange, a_clamp, a_toVariable);
}
