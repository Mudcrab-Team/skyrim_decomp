// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf91a90, ArrayElementf91a90::~ArrayElementf91a90, ArrayElementf91a90::Free, ArrayElementf91a90::unk00, ArrayElementf91a90::unk04, ArrayElementf91a90::unk08, ArrayElementf91a90::unk0C, ArrayElementf91a90::unk10, a_array: GUESS(low) STANDIN; a 0x14-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf91a90
{
    ~ArrayElementf91a90() {}

    static void Free(ArrayElementf91a90* a_array);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(ArrayElementf91a90) == 0x14, "element size the array delete uses");
