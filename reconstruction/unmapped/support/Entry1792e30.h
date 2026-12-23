// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1792e30, unk00, g_unk3220a10: GUESS(low) STANDIN; what the entries hold is unknown
#pragma once
#include <cstdint>

struct Entry1792e30
{
    Entry1792e30();   // external: 0x60ee50
    ~Entry1792e30();  // external: 0x60eeb0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Entry1792e30) == 0x8, "Entry1792e30 size");
