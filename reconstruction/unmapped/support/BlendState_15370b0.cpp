// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/Obj14eeca0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Callee15370b0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15370b0 Callee15370b0
// CI hash: 0x15370b0 ?Callee15370b0@@YAXPEAUMember0_14eeca0@@_K1M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_c_o2.cpp:532
// Adapted bodies: Callee15370b0, from src/f4staging/f4blk_142840000_c_o2.cpp (0x14284cd30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BlendState_15370b0.h"

// Moves each of the first twelve values of the state towards value * scale + offset by the share amount, keeps the larger
// weight and adds the weight and the weighted color of the scale; the thread's marker is 33 while this runs.
void Callee15370b0(Member0_14eeca0* a_state, std::uint64_t a_scale, std::uint64_t a_offset, float amount)
{
    // The two integers of the shared declaration are the addresses of the parameter blocks.
    BlendParameters_15370b0& state = static_cast<BlendState_15370b0*>(a_state)->values;
    float& maximumWeight = static_cast<BlendState_15370b0*>(a_state)->maximumWeight;
    const BlendParameters_15370b0& scale = *reinterpret_cast<const BlendParameters_15370b0*>(a_scale);
    const BlendParameters_15370b0& offset = *reinterpret_cast<const BlendParameters_15370b0*>(a_offset);
    const std::uint32_t previousContext = g_value_tls_0x768;
    g_value_tls_0x768 = 33;
    for (int i = 0; i < 9; ++i) {
        state.channels[i] -= (state.channels[i] - (state.channels[i] * scale.channels[i] + offset.channels[i])) * amount;
    }
    state.color[0] -= (state.color[0] - (state.color[0] * scale.color[0] + offset.color[0])) * amount;
    state.color[1] -= (state.color[1] - (state.color[1] * scale.color[1] + offset.color[1])) * amount;
    state.color[2] -= (state.color[2] - (state.color[2] * scale.color[2] + offset.color[2])) * amount;
    if (scale.weight > maximumWeight) {
        maximumWeight = scale.weight;
    }
    const float weight = scale.weight;
    state.weight += weight;
    for (int i = 0; i < 3; ++i) {
        state.weightedColor[i] += weight * scale.weightedColor[i];
    }
    g_value_tls_0x768 = previousContext;
}
