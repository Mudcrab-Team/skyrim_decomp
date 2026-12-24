// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb97ac0, Ownerb97ac0::SetValues, unk00, first, second, third, a_first, a_second, a_third: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Ownerb97ac0
{
    // Stores three numbers, the first one last in memory.
    void SetValues(float a_first, float a_second, float a_third);  // compared: 0xb97ac0

    std::uint8_t unk00[0x2C];  // 00
    float        third;        // 2C
    float        second;       // 30
    float        first;        // 34
};
static_assert(offsetof(Ownerb97ac0, third) == 0x2C, "third offset");
static_assert(offsetof(Ownerb97ac0, first) == 0x34, "first offset");
