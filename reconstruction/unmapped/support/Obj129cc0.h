// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129cc0, Key129cc0, unk00, a_unused, a_key, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Key129cc0
{
    void* const& unk00;  // 00
};

class Obj129cc0
{
public:
    Obj129cc0(void* a_unused, const Key129cc0& a_key);

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
};
