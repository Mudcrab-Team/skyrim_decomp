// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nianimation/NiPathInterpolator_f656c0.h with community declarations and unmapped/support/PathVector_f66680.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// distance, localDistance, t, start, end, i, error, derivative, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPathInterpolator_f66680, NiPosData_f66680: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// count, keys, type, stride, fraction, first, second, position: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/nianimation/NiPathInterpolator_f656c0.h, labelled there
// NiPathInterpolator, NiPosData, Functionf66bf0, partialLength, totalLength, pathData, keyCount, _ptr: from gamebryo/nianimation/NiPathInterpolator_f656c0.h, labelled there
// PathVector_f66680, x, y, z, g_table_331e190: from unmapped/support/PathVector_f66680.h, labelled there
// fmodf, fabsf, sqrtf: GUESS(low); C runtime functions from <cmath>
// Functionf66680, kMaxSteps, kTolerance, unk14: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/NiPathInterpolator_f656c0.h"
#include "PathVector_f66680.h"

// View of the key data, whose members main's NiPosData does not name; the unknown member only keeps the offsets.
class NiPosData_f66680 : public NiObject
{
public:
    std::uint32_t count;   // 10
    std::uint32_t unk14;   // 14
    std::uint8_t* keys;    // 18
    int           type;    // 20
    std::uint8_t  stride;  // 24
};
static_assert(offsetof(NiPosData_f66680, keys) == 0x18, "keys offset");

// Partial view of NiPathInterpolator that adds the method below.
class NiPathInterpolator_f66680 : public NiPathInterpolator
{
public:
    // Finds the two keys around a fraction of the path's length and the parameter between them: a zero fraction gives keys
    // 0 and 1 and a fraction of one gives the last two keys; other fractions are wrapped, then the parameter is refined by
    // at most kMaxSteps steps that divide the length error by the size of the derivative, stopping once the error is within
    // kTolerance.
    void Functionf66680(float fraction, std::uint32_t& first, std::uint32_t& second, float& position);

    static constexpr int   kMaxSteps = 32;
    static constexpr float kTolerance = 0.0001f;
};
