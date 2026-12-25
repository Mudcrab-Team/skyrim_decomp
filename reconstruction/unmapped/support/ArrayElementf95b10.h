// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf95b10, ArrayElementf95b10::~ArrayElementf95b10, ArrayElementf95b10::Free, ArrayElementf95b10::unk00, ArrayElementf95b10::unk04, ArrayElementf95b10::unk08, ArrayElementf95b10::unk0C, ArrayElementf95b10::unk10, ArrayElementf95b10::unk14, ArrayElementf95b10::unk18, ArrayElementf95b10::unk1C, ArrayElementf95b10::unk20, ArrayElementf95b10::unk24, ArrayElementf95b10::unk28, ArrayElementf95b10::unk2C, ArrayElementf95b10::unk30, ArrayElementf95b10::unk34, ArrayElementf95b10::unk38, ArrayElementf95b10::unk3C, ArrayElementf95b10::unk40, ArrayElementf95b10::unk44, ArrayElementf95b10::unk48, a_array: GUESS(low) STANDIN; a 0x4C-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf95b10
{
    ~ArrayElementf95b10() {}

    static void Free(ArrayElementf95b10* a_array);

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
};
static_assert(sizeof(ArrayElementf95b10) == 0x4C, "element size the array delete uses");
