// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf94840, ArrayElementf94840::~ArrayElementf94840, ArrayElementf94840::Free, ArrayElementf94840::unk00, ArrayElementf94840::unk04, ArrayElementf94840::unk08, ArrayElementf94840::unk0C, ArrayElementf94840::unk10, ArrayElementf94840::unk14, ArrayElementf94840::unk18, a_array: GUESS(low) STANDIN; a 0x1C-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf94840
{
    ~ArrayElementf94840() {}

    static void Free(ArrayElementf94840* a_array);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(ArrayElementf94840) == 0x1C, "element size the array delete uses");
