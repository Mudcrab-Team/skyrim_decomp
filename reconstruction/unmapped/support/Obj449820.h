// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj449820, Function449820, value0C, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Obj449820
{
public:
    float Function449820() const;
    std::uint32_t unk00[0x3];  // 00
    float value0C;  // 0C
};
static_assert(offsetof(Obj449820, value0C) == 0xc, "Obj449820::value0C offset");
