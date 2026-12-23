// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje776c0, Functione776c0, a_position, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obje776c0
{
public:
    bool Functione776c0(std::uint32_t a_position) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};
