// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c1a0, Function12c1a0, a_other, a_first, a_second, unk00, unk04, Set: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj12c1a0
{
public:
    void Function12c1a0(const Obj12c1a0& a_other);

    // Stores both values.
    void Set(std::uint32_t a_first, float a_second)
    {
        unk00 = a_first;
        unk04 = a_second;
    }

    std::uint32_t unk00;  // 00
    float unk04;  // 04
};
