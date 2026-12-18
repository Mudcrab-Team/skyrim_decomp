// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElement2a8c40, ArrayElement2a8c40::~ArrayElement2a8c40, ArrayElement2a8c40::Free, ArrayElement2a8c40::unk00, ArrayElement2a8c40::unk04, ArrayElement2a8c40::unk08, ArrayElement2a8c40::unk0C, ArrayElement2a8c40::unk10, a_array: GUESS(low) STANDIN; a 0x14-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElement2a8c40
{
    ~ArrayElement2a8c40() {}

    static void Free(ArrayElement2a8c40* a_array);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(ArrayElement2a8c40) == 0x14, "element size the array delete uses");
