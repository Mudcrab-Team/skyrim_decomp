// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17934a0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, g_unk3220c70, g_unk3220d70, g_unk3220b70: GUESS(low) STANDIN; what the entries hold is unknown, and how they are constructed is not shown
#pragma once
#include <cstdint>

struct Entry17934a0
{
    ~Entry17934a0();  // external: 0x603ce0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(Entry17934a0) == 0x40, "Entry17934a0 size");
