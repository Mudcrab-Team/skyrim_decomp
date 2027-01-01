// Source exposure: mixed (the pinned image listing; through hkbVariableBindingSetUtils_b1f140.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations; through hkMatrix4_ab73d0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the shape of the function follows the merged updateBindingInt.
// SPDX-License-Identifier: CC0-1.0
// updateBindingReal: CRASHLOGGER_PDB(59818@2026.10.24); a member of hkbVariableBindingSetUtils there, a free function here
// RealFromBits, ClampReal: GUESS(low)
// a_state, a_binding, a_variable, a_variableIndex, a_member, a_noteChange, a_clamp, a_toVariable, a_bits, a_value, a_min, a_max: GUESS(low)
// member, oldValue, value: GUESS(low)
// VariableBinding, VariableBindingState, BindingMemberType, hkbVariableValue, hkBool, IsFinite_ab73d0: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/hkBool.h"
#include "../../../../reconstruction/bshavok/hkMatrix4_ab73d0.h"
#include "../../../../reconstruction/bshavok/hkbVariableBindingSetUtils_b1f140.h"

// The number whose bits a variable of type real holds.
inline float RealFromBits(std::int32_t a_bits)
{
    return reinterpret_cast<const float&>(a_bits);
}

// The value nearest to a_value from a_min to a_max.
inline float ClampReal(float a_value, float a_min, float a_max)
{
    if (a_value < a_min) {
        return a_min;
    }
    if (a_value > a_max) {
        return a_max;
    }
    return a_value;
}

// Copies between a real variable and the member it is bound to: into the variable when a_toVariable is set, otherwise into
// the member. A value for the variable is kept in the variable's range when a_clamp is set; one that is infinite or
// not a number leaves the variable as it is.
void updateBindingReal(VariableBindingState& a_state, const VariableBinding& a_binding, hkbVariableValue* a_variable,
    std::int32_t a_variableIndex, void* a_member, bool a_noteChange, bool a_clamp, bool a_toVariable);  // compared: 0xb1f540
