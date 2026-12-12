// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf608d0, ArrayElementf608d0::~ArrayElementf608d0, ArrayElementf608d0::Free, ArrayElementf608d0::unk00, ArrayElementf608d0::unk04, ArrayElementf608d0::unk08, ArrayElementf608d0::unk0C, ArrayElementf608d0::unk10, ArrayElementf608d0::unk14, ArrayElementf608d0::unk18, ArrayElementf608d0::unk1C, ArrayElementf608d0::unk20, ArrayElementf608d0::unk24, ArrayElementf608d0::unk28, ArrayElementf608d0::unk2C, ArrayElementf608d0::unk30, ArrayElementf608d0::unk34, ArrayElementf608d0::unk38, ArrayElementf608d0::unk3C, ArrayElementf608d0::unk40, ArrayElementf608d0::unk44, ArrayElementf608d0::unk48, ArrayElementf608d0::unk4C, ArrayElementf608d0::unk50, ArrayElementf608d0::unk54, a_array: GUESS(low) STANDIN; a 0x58-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf608d0
{
    ~ArrayElementf608d0() {}

    static void Free(ArrayElementf608d0* a_array);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};
static_assert(sizeof(ArrayElementf608d0) == 0x58, "element size the array delete uses");
