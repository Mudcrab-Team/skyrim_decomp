// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2b7310, Function2b7310, a_value, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3C: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj2b7310
{
public:
    void Function2b7310(std::uint8_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
