// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc51bb0, Functionc51bb0, value30, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Objc51bb0
{
public:
    float Functionc51bb0() const;
    std::uint32_t unk00[0xc];  // 00
    float value30;  // 30
};
static_assert(offsetof(Objc51bb0, value30) == 0x30, "Objc51bb0::value30 offset");
