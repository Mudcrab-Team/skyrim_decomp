// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nianimation/NiPathController_f83060.h and unmapped/support/PathVector_f66680.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// NiPathController, NiPosData, Functionf84370, pathData, keys, type, stride, _ptr: from gamebryo/nianimation/NiPathController_f83060.h, labelled there
// PathSpeed_f84370: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// At, x, y, z: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiPosKey_f84370: STANDIN GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; only what the code uses is declared
// g_table_20cf37c, g_table_20cf368, a_from, a_to, a_step, index, stride, data, deriv, type, keys, length, i: GUESS(low)
// PathVector_f66680, g_table_331e190: from unmapped/support/PathVector_f66680.h, labelled there
#pragma once

#include "../../gamebryo/nianimation/NiPathController_f83060.h"

#include "PathVector_f66680.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

// A position key; its size is only known at run time, so the key has no members here.
struct NiPosKey_f84370
{
    // Returns the key at the given index in an array of keys of the given byte size.
    const NiPosKey_f84370& At(std::uint32_t index, std::uint8_t stride) const
    {
        const std::uint8_t* data = reinterpret_cast<const std::uint8_t*>(this);
        return *reinterpret_cast<const NiPosKey_f84370*>(data + index * stride);
    }
};

extern const float g_table_20cf368[5];  // multiples of the step, not yet defined in this repository
extern const float g_table_20cf37c[6];  // weights, read from the second on; not yet defined in this repository

// Returns the length of the derivative that the table entry for the key type gives for the two keys.
// NOTE: original uses type 0 and null keys when there is no data.
inline float PathSpeed_f84370(const NiPosData* data, std::uint32_t a_from, std::uint32_t a_to, float a_step)
{
    int type;
    std::uint8_t stride;
    const NiPosKey_f84370* keys;
    if (data) {
        type = data->type;
        stride = data->stride;
        keys = reinterpret_cast<const NiPosKey_f84370*>(data->keys);
    } else {
        type = 0;
        keys = 0;
        stride = 0;
    }
    PathVector_f66680 deriv;
    g_table_331e190[type](a_step, &keys->At(a_from, stride), &keys->At(a_to, stride), deriv);
    return sqrtf(deriv.x * deriv.x + deriv.y * deriv.y + deriv.z * deriv.z);
}
