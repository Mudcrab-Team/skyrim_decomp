// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1d050, Functionb1d050, value84, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Objb1d050
{
public:
    float Functionb1d050() const;
    std::uint32_t unk00[0x21];  // 00
    float value84;  // 84
};
static_assert(offsetof(Objb1d050, value84) == 0x84, "Objb1d050::value84 offset");
