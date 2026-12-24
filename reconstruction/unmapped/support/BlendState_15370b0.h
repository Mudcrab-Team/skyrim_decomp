// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/Obj14eeca0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Callee15370b0.
// state, scale, offset, amount, previousContext, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BlendState_15370b0, BlendParameters_15370b0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// channels, color, weight, weightedColor: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// a_state, a_scale, a_offset: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// maximumWeight: GUESS(low); name chosen here, its place read from the pinned image
// g_value_tls_0x768, unk40, values: GUESS(low); names chosen here
// Callee15370b0, Member0_14eeca0: from unmapped/support/Obj14eeca0.h, labelled there
#pragma once

#include "Obj14eeca0.h"

#include <cstdint>

// guess: the values that are blended.
struct BlendParameters_15370b0
{
    float channels[9];       // 00
    float color[3];          // 24
    float weight;            // 30
    float weightedColor[3];  // 34
};
static_assert(sizeof(BlendParameters_15370b0) == 0x40, "BlendParameters_15370b0 size");

// The blended values and the largest weight seen; the unknown words only keep the places.
struct BlendState_15370b0 : public Member0_14eeca0
{
    BlendParameters_15370b0 values;         // 00
    std::uint64_t           unk40[11];      // 40
    float                   maximumWeight;  // 98
};

extern __declspec(thread) std::uint32_t g_value_tls_0x768;  // one for each thread
