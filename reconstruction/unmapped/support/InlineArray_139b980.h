// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Item139b980, Part139b980, unk00, unk10, unk18: GUESS(low) STANDIN; only the size of the item and the part with a destructor are known
// InlineArray: GUESS(low); declared in InlineArray_1274700.h
#pragma once

#include "InlineArray_1274700.h"

#include <cstddef>
#include <cstdint>

// guess: the part of an item that has a destructor.
struct Part139b980
{
    ~Part139b980();  // callee at 0x1390c40

    std::uint64_t unk00[0x24];  // 00
};
static_assert(sizeof(Part139b980) == 0x120, "Part139b980 size");

// guess: an item of the array; its destructor is the implicit one.
struct Item139b980
{
    std::uint64_t unk00[2];  // 00
    Part139b980   unk10;     // 10
};
static_assert(sizeof(Item139b980) == 0x130, "the step between two items");
