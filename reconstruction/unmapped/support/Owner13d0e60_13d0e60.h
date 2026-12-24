// Source exposure: mixed (the pinned image listing; names from the headers that Owner14619c0_14619c0.h includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13d0e60, Base13d0e60, first, second, unk000, unk780: GUESS(low) STANDIN; two buffers behind a base
// BufferSlot14619c0: from Owner14619c0_14619c0.h, labelled there
#pragma once

#include "Owner14619c0_14619c0.h"

#include <cstddef>
#include <cstdint>

struct Base13d0e60
{
    ~Base13d0e60();  // callee at 0x13cf970

    std::uint64_t unk000[0xED];  // 000
};

struct Owner13d0e60 : Base13d0e60
{
    ~Owner13d0e60();

    BufferSlot14619c0 first;      // 768
    std::uint64_t     unk780[6];  // 780
    BufferSlot14619c0 second;     // 7b0
};
static_assert(sizeof(Owner13d0e60) == 0x7C8, "Owner13d0e60 size");
