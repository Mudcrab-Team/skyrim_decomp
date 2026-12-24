// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nianimation/NiPathController_f83060.h with community declarations and unmapped/support/PathVector_f66680.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// distance, localDistance, t, start, end, i, error, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPathController_f83e00, NiPosData_f83e00: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// count, keys, type, stride, first: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// fraction, second, position: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// derivative: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// NiObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/nianimation/NiPathController_f83060.h, labelled there
// NiPathController, NiPosData, Functionf84370, partialLength, totalLength, pathData, keyCount, _ptr: from gamebryo/nianimation/NiPathController_f83060.h, labelled there
// PathVector_f66680, x, y, z, g_table_331e190: from unmapped/support/PathVector_f66680.h, labelled there
// fmodf, fabsf, sqrtf: GUESS(low); C runtime functions from <cmath>
// Functionf83e00, kMaxSteps, kTolerance, unk14: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/NiPathController_f83060.h"
#include "PathVector_f66680.h"

// View of the key data, whose members main's NiPosData does not name; the unknown member only keeps the offsets.
class NiPosData_f83e00 : public NiObject
{
public:
    std::uint32_t count;   // 10
    std::uint32_t unk14;   // 14
    std::uint8_t* keys;    // 18
    int           type;    // 20
    std::uint8_t  stride;  // 24
};
static_assert(offsetof(NiPosData_f83e00, keys) == 0x18, "keys offset");

// Partial view of NiPathController that adds the method below.
class NiPathController_f83e00 : public NiPathController
{
public:
    // Finds the two keys around a fraction of the path's length and the parameter between them: a zero fraction gives keys
    // 0 and 1 and a fraction of one gives the last two keys; other fractions are wrapped, then the parameter is refined by
    // at most kMaxSteps steps that divide the length error by the size of the derivative, stopping once the error is within
    // kTolerance.
    void Functionf83e00(float fraction, std::uint32_t& first, std::uint32_t& second, float& position);

    static constexpr int   kMaxSteps = 32;
    static constexpr float kTolerance = 0.0001f;
};
