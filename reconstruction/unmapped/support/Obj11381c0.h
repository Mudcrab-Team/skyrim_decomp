// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11381c0, Function11381c0, a_index, a_value, Function11381e0, unk00, unk08, unk10, unk20: GUESS(low) STANDIN; original owner is unknown; the distance of the two arrays gives the length of the first, that of the second is a guess
#pragma once
#include <cstdint>

class Obj11381c0
{
public:
    void Function11381c0(std::int32_t a_index, std::uint16_t a_value);
    void Function11381e0(std::int32_t a_index, std::uint16_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10[8];  // 10
    std::uint16_t unk20[8];  // 20
};
