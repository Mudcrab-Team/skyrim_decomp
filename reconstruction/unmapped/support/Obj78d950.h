// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj78d950, Function78d950, a_first, a_second, unk00, unk08, unk10, unk14: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj78d950
{
public:
    void Function78d950(const std::uint32_t& a_first, const std::uint32_t& a_second);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
