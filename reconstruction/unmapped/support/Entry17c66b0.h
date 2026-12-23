// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17c66b0, unk00, unk08, unk10, unk18, unk20, g_unk3693a00: GUESS(low) STANDIN; CrashLogger names this function after the alpha geometry groups of BSBatchRenderer
#pragma once
#include <cstdint>

struct Entry17c66b0
{
    Entry17c66b0();   // external: 0x1561cf0
    ~Entry17c66b0();  // external: 0x155dd40

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Entry17c66b0) == 0x28, "Entry17c66b0 size");
