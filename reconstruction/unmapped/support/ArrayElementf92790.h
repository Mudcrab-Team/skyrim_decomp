// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf92790, ArrayElementf92790::~ArrayElementf92790, ArrayElementf92790::Free, ArrayElementf92790::unk00, ArrayElementf92790::unk04, ArrayElementf92790::unk08, ArrayElementf92790::unk0C, ArrayElementf92790::unk10, a_array: GUESS(low) STANDIN; a 0x14-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf92790
{
    ~ArrayElementf92790() {}

    static void Free(ArrayElementf92790* a_array);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(ArrayElementf92790) == 0x14, "element size the array delete uses");
