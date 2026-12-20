// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf93c60, ArrayElementf93c60::~ArrayElementf93c60, ArrayElementf93c60::Free, ArrayElementf93c60::unk00, ArrayElementf93c60::unk04, ArrayElementf93c60::unk08, ArrayElementf93c60::unk0C, ArrayElementf93c60::unk10, a_array: GUESS(low) STANDIN; a 0x14-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf93c60
{
    ~ArrayElementf93c60() {}

    static void Free(ArrayElementf93c60* a_array);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(ArrayElementf93c60) == 0x14, "element size the array delete uses");
