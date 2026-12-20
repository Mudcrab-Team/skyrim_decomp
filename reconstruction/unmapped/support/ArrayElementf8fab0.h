// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf8fab0, ArrayElementf8fab0::~ArrayElementf8fab0, ArrayElementf8fab0::Free, ArrayElementf8fab0::unk00, ArrayElementf8fab0::unk04, ArrayElementf8fab0::unk08, ArrayElementf8fab0::unk0C, ArrayElementf8fab0::unk10, ArrayElementf8fab0::unk14, ArrayElementf8fab0::unk18, ArrayElementf8fab0::unk1C, ArrayElementf8fab0::unk20, a_array: GUESS(low) STANDIN; a 0x24-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf8fab0
{
    ~ArrayElementf8fab0() {}

    static void Free(ArrayElementf8fab0* a_array);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(ArrayElementf8fab0) == 0x24, "element size the array delete uses");
