// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nianimation/NiPathController_f83060.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// NiPathController, Functionf84370, pathData, _ptr: from gamebryo/nianimation/NiPathController_f83060.h, labelled there
// PositionDerivative_f84370, PathSpeed_f84370: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// At, x, y, z, m_pkKeys, m_eType, m_ucKeySize: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiPosData_f84370: STANDIN GUESS(low); partial view of NiPosData (gamebryo/nianimation/NiPathController_f83060.h), which lacks the keys, the key type and the key size
// NiPosKey_f84370, NiPoint3_f84370: STANDIN GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; only what the code uses is declared, the point with a constructor that zeroes it
// g_table_20cf37c, g_table_331e190, g_table_20cf368, unk00, a_from, a_to, a_step, index, stride, data, deriv, type, keys, length, i: GUESS(low)
#pragma once

#include "../../gamebryo/nianimation/NiPathController_f83060.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

// A point of three numbers.
struct NiPoint3_f84370
{
    // Sets all three numbers to zero.
    NiPoint3_f84370() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_f84370) == 0xC, "NiPoint3_f84370 size");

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

// Writes a derivative for a number and two keys.
typedef void (*PositionDerivative_f84370)(float, const NiPosKey_f84370*, const NiPosKey_f84370*, NiPoint3_f84370*);

// The part of the position key data that the code reads.
struct NiPosData_f84370
{
    std::uint64_t    unk00[3];     // 00
    NiPosKey_f84370* m_pkKeys;     // 18
    int              m_eType;      // 20
    std::uint8_t     m_ucKeySize;  // 24
};

extern const float g_table_20cf368[5];  // multiples of the step, not yet defined in this repository
extern const float g_table_20cf37c[6];  // weights, read from the second on; not yet defined in this repository
extern PositionDerivative_f84370 g_table_331e190[];  // derivative functions by key type, not yet defined in this repository

// Returns the length of the derivative that the table entry for the key type gives for the two keys.
// NOTE: original uses type 0 and null keys when there is no data.
inline float PathSpeed_f84370(const NiPosData_f84370* data, std::uint32_t a_from, std::uint32_t a_to, float a_step)
{
    int type;
    std::uint8_t stride;
    const NiPosKey_f84370* keys;
    if (data) {
        type = data->m_eType;
        stride = data->m_ucKeySize;
        keys = data->m_pkKeys;
    } else {
        type = 0;
        keys = 0;
        stride = 0;
    }
    NiPoint3_f84370 deriv;
    g_table_331e190[type](a_step, &keys->At(a_from, stride), &keys->At(a_to, stride), &deriv);
    return sqrtf(deriv.x * deriv.x + deriv.y * deriv.y + deriv.z * deriv.z);
}
