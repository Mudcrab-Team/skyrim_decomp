// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb63450, Functionb63450, valueCC, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Objb63450
{
public:
    float Functionb63450() const;
    std::uint32_t unk00[0x33];  // 00
    float valueCC;  // CC
};
static_assert(offsetof(Objb63450, valueCC) == 0xcc, "Objb63450::valueCC offset");
