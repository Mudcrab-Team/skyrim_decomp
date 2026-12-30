// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations from InlineText13f9a70.h, MovableOptional13fb6b0.h and TextRecord13fb1e0.h).
// Code origin: written from the pinned image listing; the texts and the list use the declarations of TextRecord13fb1e0.h, the second text InlineText13f9a70.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// TextRecord13fb6b0: GUESS(low) STANDIN; the merged FixedVector13fa000.h declares the same move as Element13fb6b0 and TextRecord1452890.h as Entry1452890, both without the members
// MovableOptional13fb6b0: from MovableOptional13fb6b0.h, labelled there
// Part13fb6b0, Name13fb6b0, unk000, unk008, unk010, unk018, unk020, text028, unk110, unk118, values120, unk138, unk140, unk148, unk158, part160, texts240: GUESS(low)
// text00, text, second, unk60, text68, a_other: GUESS(low)
// RecordText1364860, MovableVector1390360, Values13fb1e0, clear: from unmapped/support/TextRecord13fb1e0.h, labelled there
// InlineText13f9a70: from InlineText13f9a70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "InlineText13f9a70.h"
#include "MovableOptional13fb6b0.h"
#include "TextRecord13fb1e0.h"

// A name kept in a type of its own.
struct Name13fb6b0
{
    InlineText13f9a70 text;  // 00
};

// Two names, a number and a text.
struct Part13fb6b0
{
    InlineText13f9a70       text00;  // 00
    Name13fb6b0             second;  // 30
    std::uint64_t           unk60;   // 60
    RecordText1364860<0x50> text68;  // 68
};
static_assert(sizeof(Part13fb6b0) == 0xD8, "Part13fb6b0 size");

// Numbers, a text, a list of values, three values that may be absent and a short list of texts.
class TextRecord13fb6b0
{
public:
    // noexcept: a move of an entry must not throw; terminate state 0 of the exception data of
    // 0x13fb6b0 covers its calls.
    TextRecord13fb6b0(TextRecord13fb6b0&& a_other) noexcept;  // compared: 0x13fb6b0

    std::uint64_t                                    unk000;     // 000
    std::uint64_t                                    unk008;     // 008
    std::uint64_t                                    unk010;     // 010
    bool                                             unk018;     // 018
    std::uint64_t                                    unk020;     // 020
    RecordText1364860<0xC8>                          text028;    // 028
    std::uint64_t                                    unk110;     // 110
    std::uint64_t                                    unk118;     // 118
    Values13fb1e0                                    values120;  // 120
    std::uint64_t                                    unk138;     // 138
    std::uint32_t                                    unk140;     // 140
    MovableOptional13fb6b0<std::uint64_t>            unk148;     // 148
    MovableOptional13fb6b0<std::uint32_t>            unk158;     // 158
    MovableOptional13fb6b0<Part13fb6b0>              part160;    // 160
    MovableVector1390360<RecordText1364860<0x40>, 3> texts240;   // 240
};
static_assert(offsetof(TextRecord13fb6b0, unk110) == 0x110, "TextRecord13fb6b0::unk110 offset");
static_assert(offsetof(TextRecord13fb6b0, unk148) == 0x148, "TextRecord13fb6b0::unk148 offset");
static_assert(offsetof(TextRecord13fb6b0, part160) == 0x160, "TextRecord13fb6b0::part160 offset");
static_assert(offsetof(TextRecord13fb6b0, texts240) == 0x240, "TextRecord13fb6b0::texts240 offset");
static_assert(sizeof(TextRecord13fb6b0) == 0x380, "TextRecord13fb6b0 size");
