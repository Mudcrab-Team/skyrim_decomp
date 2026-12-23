// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part17b84e0, Entry17b84e0, unk00, unk08, unk10, g_unk33563a0: GUESS(low) STANDIN; what the entries hold is unknown, and how they are constructed is not shown
#pragma once
#include <cstdint>

// An owned block; its destructor frees it.
struct Part17b84e0
{
    ~Part17b84e0();  // external: 0x10d6a0

    void* unk00;          // 00
    std::uint64_t unk08;  // 08
};

struct Entry17b84e0
{
    Part17b84e0 unk00;          // 00
    std::uint64_t unk10;  // 10
};
