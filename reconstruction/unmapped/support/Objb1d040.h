// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1d040, Functionb1d040, value80, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Objb1d040
{
public:
    float Functionb1d040() const;
    std::uint32_t unk00[0x20];  // 00
    float value80;  // 80
};
static_assert(offsetof(Objb1d040, value80) == 0x80, "Objb1d040::value80 offset");
