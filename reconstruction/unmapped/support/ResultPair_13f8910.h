// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ResultPart, unk00, ResultPair, first, second, unk150, CopyAll: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct ResultPart
{
    ResultPart(const ResultPart& a_other);  // callee at 0x13fa520

    std::uint8_t unk00[0xA8];  // 00
};
struct ResultPair
{
    ResultPart    first;   // 000
    ResultPart    second;  // 0A8
    std::uint64_t unk150;  // 150

    static ResultPair* CopyAll(ResultPair* a_first, ResultPair* a_last, ResultPair* a_target);
};
