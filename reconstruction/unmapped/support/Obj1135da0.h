// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1135da0, Function1135da0, a_index, Function1135dc0, unk00, unk08, unk10, unk20: GUESS(low) STANDIN; original owner is unknown; the distance of the two arrays gives the length of the first, that of the second is a guess
#pragma once
#include <cstdint>

class Obj1135da0
{
public:
    std::uint16_t Function1135da0(std::int32_t a_index) const;
    std::uint16_t Function1135dc0(std::int32_t a_index) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10[8];  // 10
    std::uint16_t unk20[8];  // 20
};
