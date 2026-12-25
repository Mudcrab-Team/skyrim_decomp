// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayElementf96d20, ArrayElementf96d20::~ArrayElementf96d20, ArrayElementf96d20::Free, ArrayElementf96d20::unk00, ArrayElementf96d20::unk04, ArrayElementf96d20::unk08, ArrayElementf96d20::unk0C, ArrayElementf96d20::unk10, ArrayElementf96d20::unk14, ArrayElementf96d20::unk18, ArrayElementf96d20::unk1C, ArrayElementf96d20::unk20, ArrayElementf96d20::unk24, ArrayElementf96d20::unk28, ArrayElementf96d20::unk2C, ArrayElementf96d20::unk30, ArrayElementf96d20::unk34, ArrayElementf96d20::unk38, ArrayElementf96d20::unk3C, a_array: GUESS(low) STANDIN; a 0x40-byte element kept in arrays made with new[], not identified
#pragma once

#include <cstddef>
#include <cstdint>

// An element with an empty destructor, kept in arrays made with new[]; freeing one emits its vector deleting destructor.
struct ArrayElementf96d20
{
    ~ArrayElementf96d20() {}

    static void Free(ArrayElementf96d20* a_array);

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
};
static_assert(sizeof(ArrayElementf96d20) == 0x40, "element size the array delete uses");
