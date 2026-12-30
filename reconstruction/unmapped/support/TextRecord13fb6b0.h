// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from FixedVector_1404890.h, MovableList13fb6b0.h, MovableOptional13fb6b0.h, MovedText.h and StdAllocator.h, labelled there).
// Code origin: written from the pinned image listing; the text, the list and the value that may be absent are those of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// TextRecord13fb6b0: GUESS(low) STANDIN; a stand-in for the move alone, which the merged FixedVector13fa000.h (Element13fb6b0), TextRecord1452890.h (Entry1452890) and unmapped/buffers/InlineVector144ca90.h (Element144ca90) declare without a body; the last one has these members at the same offsets, but knows only the size of the part at 160 and of the items of the list at 240, whose texts this move takes over one by one
// Part13fb6b0, unk000, unk008, unk010, unk018, unk020, text028, unk110, unk118, values120, unk138, unk140, unk148, unk158, part160, texts240, text00, text30, unk60, text68, a_other: GUESS(low)
// ShortText13fb6b0, ShortString13fb6b0, ListText13fb6b0, TextList13fb6b0: GUESS(low); the merged InlineText13f9a70, InlineText130c6e0, FixedVector1281c90 and Owner12a3210 are views of the short string, the text, the list and its vector, and own the four callees below under those names; InlineText12718b0 and InlineText1271060 are views of the two longer texts of the entry and own their append
// MovedText, kSilentGrowth, String, bnet::impl::FixedString, bnet::impl::FixedVector, clear, bnet::impl::StdAllocator, MovableList13fb6b0, MovableOptional13fb6b0, _Destroy: from the included headers, labelled there, the last one from the toolchain's own <vector>
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "MovableList13fb6b0.h"
#include "MovableOptional13fb6b0.h"
#include "MovedText.h"
#include "StdAllocator.h"

// A text with room for 15 characters in place and the string it is made of, a text with room for 63, and a list with room for three of those.
using ShortText13fb6b0 = MovedText<0x10, kSilentGrowth>;
using ShortString13fb6b0 = ShortText13fb6b0::String;
using ListText13fb6b0 = MovedText<0x40>;
using TextList13fb6b0 = MovableList13fb6b0<ListText13fb6b0, 3>;

// noinline: 0x13fb6b0 calls this move of the string itself at 0x13f9a70
extern template ShortString13fb6b0::FixedString(ShortString13fb6b0&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fb6b0 calls this move at 0x137c470
extern template ListText13fb6b0::MovedText(ListText13fb6b0&&) noexcept;  // noexcept: the included header defines this move so, and an instance has to repeat it
// noinline: 0x13fb6b0 calls this step of the list at 0x1274470
extern template void bnet::impl::FixedVector<ListText13fb6b0, 3, 1, 1, bnet::impl::StdAllocator<ListText13fb6b0>>::clear();
// noinline: 0x13fb6b0 calls this step of the library's vector at 0x12a3210
extern template void std::vector<ListText13fb6b0, bnet::impl::StdAllocator<ListText13fb6b0>>::_Destroy(ListText13fb6b0*, ListText13fb6b0*);

// Two short texts, a number and a longer text.
struct Part13fb6b0
{
    ShortText13fb6b0 text00;  // 00
    ShortText13fb6b0 text30;  // 30
    std::uint64_t    unk60;   // 60
    MovedText<0x50>  text68;  // 68
};
static_assert(sizeof(Part13fb6b0) == 0xD8, "Part13fb6b0 size");

// Numbers, a text, a list of values, three values that may be absent and a short list of texts.
class TextRecord13fb6b0
{
public:
    // noexcept: the exception data of 0x13fb6b0 has a terminate state over all calls made here.
    TextRecord13fb6b0(TextRecord13fb6b0&& a_other) noexcept;  // compared: 0x13fb6b0

    std::uint64_t                         unk000;    // 000
    std::uint64_t                         unk008;    // 008
    std::uint64_t                         unk010;    // 010
    std::uint8_t                          unk018;    // 018
    std::uint64_t                         unk020;    // 020
    MovedText<0xC8>                       text028;   // 028
    std::uint64_t                         unk110;    // 110
    std::uint64_t                         unk118;    // 118
    std::vector<std::uint64_t, bnet::impl::StdAllocator<std::uint64_t>> values120;  // 120, guess: the type of the elements
    std::uint64_t                         unk138;    // 138
    std::uint32_t                         unk140;    // 140
    MovableOptional13fb6b0<std::uint64_t> unk148;    // 148
    MovableOptional13fb6b0<std::uint32_t> unk158;    // 158
    MovableOptional13fb6b0<Part13fb6b0>   part160;   // 160
    TextList13fb6b0                       texts240;  // 240
};
static_assert(offsetof(TextRecord13fb6b0, unk110) == 0x110, "TextRecord13fb6b0::unk110 offset");
static_assert(offsetof(TextRecord13fb6b0, unk148) == 0x148, "TextRecord13fb6b0::unk148 offset");
static_assert(offsetof(TextRecord13fb6b0, part160) == 0x160, "TextRecord13fb6b0::part160 offset");
static_assert(offsetof(TextRecord13fb6b0, texts240) == 0x240, "TextRecord13fb6b0::texts240 offset");
static_assert(sizeof(TextRecord13fb6b0) == 0x380, "TextRecord13fb6b0 size");
