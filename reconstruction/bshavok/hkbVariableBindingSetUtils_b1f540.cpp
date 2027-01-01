// Source exposure: mixed (the pinned image listing; through hkbVariableBindingSetUtils_b1f140.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations; through hkMatrix4_ab73d0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the shape of the function follows the merged updateBindingInt.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1f540 updateBindingReal
// Adapted bodies: none
#include "hkbVariableBindingSetUtils_b1f540.h"

void updateBindingReal(VariableBindingState& a_state, const VariableBinding& a_binding, hkbVariableValue* a_variable,
    std::int32_t a_variableIndex, void* a_member, bool a_noteChange, bool a_clamp, bool a_toVariable)
{
    float value;
    switch (a_binding.memberType) {
    case kBool:
        if (a_toVariable) {
            // A real variable holds 1 for true and 0 for false.
            const bool  isSet = *static_cast<const hkBool*>(a_member);
            const float number = isSet;
            a_variable->SetReal(number != 0.0f);
        } else {
            hkBool&      member = *static_cast<hkBool*>(a_member);
            const hkBool oldValue = member;
            member = RealFromBits(a_variable->value) != 0.0f;
            if (a_noteChange && (oldValue.value != 0) != (member.value != 0)) {
                a_state.boolChanged = true;
            }
        }
        return;
    case kInt8:
    case kUint8:
        if (a_toVariable) {
            value = *static_cast<const std::int8_t*>(a_member);
        } else {
            *static_cast<std::int8_t*>(a_member) = static_cast<std::int8_t>(RealFromBits(a_variable->value));
            return;
        }
        break;
    case kInt16:
    case kUint16:
        if (a_toVariable) {
            value = *static_cast<const std::int16_t*>(a_member);
        } else {
            *static_cast<std::int16_t*>(a_member) = static_cast<std::int16_t>(RealFromBits(a_variable->value));
            return;
        }
        break;
    case kInt32:
    case kUint32:
        if (a_toVariable) {
            value = static_cast<float>(*static_cast<const std::int32_t*>(a_member));
        } else {
            *static_cast<std::int32_t*>(a_member) = static_cast<std::int32_t>(RealFromBits(a_variable->value));
            return;
        }
        break;
    case kReal:
        if (a_toVariable) {
            value = *static_cast<const float*>(a_member);
        } else {
            *static_cast<float*>(a_member) = RealFromBits(a_variable->value);
            return;
        }
        break;
    default:
        return;
    }
    if (!IsFinite_ab73d0(value)) {
        return;
    }
    if (a_clamp) {
        value = ClampReal(value, RealFromBits(a_state.minValues[a_variableIndex].value), RealFromBits(a_state.maxValues[a_variableIndex].value));
    }
    a_variable->SetReal(value);
}
