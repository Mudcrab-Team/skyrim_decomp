// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj269780, Function269780, value80, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Obj269780
{
public:
    float Function269780() const;
    std::uint32_t unk00[0x20];  // 00
    float value80;  // 80
};
static_assert(offsetof(Obj269780, value80) == 0x80, "Obj269780::value80 offset");
