// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb65c60, Functionb65c60, value68, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Objb65c60
{
public:
    float Functionb65c60() const;
    std::uint32_t unk00[0x1a];  // 00
    float value68;  // 68
};
static_assert(offsetof(Objb65c60, value68) == 0x68, "Objb65c60::value68 offset");
