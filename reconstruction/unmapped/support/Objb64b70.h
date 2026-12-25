// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb64b70, Functionb64b70, value100, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
class Objb64b70
{
public:
    float Functionb64b70() const;
    std::uint32_t unk00[0x40];  // 00
    float value100;  // 100
};
static_assert(offsetof(Objb64b70, value100) == 0x100, "Objb64b70::value100 offset");
