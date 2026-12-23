// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfb140, Functioncfb140, a_first, a_second, unk00, unk08, unk0C, unk10, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objcfb140
{
public:
    void Functioncfb140(std::uint32_t a_first, bool a_second);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    bool unk18;  // 18
};
