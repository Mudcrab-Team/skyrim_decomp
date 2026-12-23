// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b58e0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, g_unk333c590: GUESS(low) STANDIN; what the entries hold is unknown
#pragma once
#include <cstdint>

struct Entry17b58e0
{
    Entry17b58e0();   // external: 0x1179e80
    ~Entry17b58e0();  // external: 0x1179ff0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(Entry17b58e0) == 0x48, "Entry17b58e0 size");
