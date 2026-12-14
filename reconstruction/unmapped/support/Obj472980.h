// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj472980, Function472980, value1C, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Obj472980
{
public:
    float Function472980() const;
    std::uint32_t unk00[0x7];  // 00
    float value1C;  // 1C
};
static_assert(offsetof(Obj472980, value1C) == 0x1c, "Obj472980::value1C offset");
