// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c130, a_other, a_first, a_second, unk00, unk04: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj12c130
{
public:
    Obj12c130(const Obj12c130& a_other);

    Obj12c130(std::uint32_t a_first, float a_second) :
        unk00(a_first),
        unk04(a_second)
    {
    }

    std::uint32_t unk00;  // 00
    float unk04;  // 04
};
