// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: twin of the matched 0x56a550 (reconstruction/unmapped/support/Function_56a550.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Function_56af20, Function_56af20::Function56af20, Vec3_56af20, Helper_5691d0, x, y, z: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3_56af20
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_56af20) == 0xC, "Vec3_56af20 size");

class Function_56af20
{
public:
    static Vec3_56af20* Function56af20(Vec3_56af20* a_out, const Vec3_56af20& a_lhs, const Vec3_56af20& a_rhs1, const Vec3_56af20& a_rhs2);  // compared: 0x56af20
};
