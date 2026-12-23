// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a3770, Function4a3770, a_value, unk00, unk08, unk09, unk0A, unk0C, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj4a3770
{
public:
    void Function4a3770(std::uint8_t a_value);

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint8_t unk10;  // 10
};
