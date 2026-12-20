// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb656c0, Functionb656c0, value170, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Objb656c0
{
public:
    float Functionb656c0() const;
    std::uint32_t unk00[0x5c];  // 00
    float value170;  // 170
};
static_assert(offsetof(Objb656c0, value170) == 0x170, "Objb656c0::value170 offset");
