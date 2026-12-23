// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfb120, Functioncfb120, a_value, unk00, unk08, unk0C, unk10, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objcfb120
{
public:
    void Functioncfb120(std::uint32_t a_value);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
