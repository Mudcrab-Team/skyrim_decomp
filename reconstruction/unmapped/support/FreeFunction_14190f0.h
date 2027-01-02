// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the sort step is the compiler's standard template; the record and its order follow the merged TextOrder141a1e0.h (this project, CC0-1.0), with the move constructor added from the merged RecordText1364860.h.
// Adapted bodies: TextRecord_14190f0 and TextOrder_14190f0::operator(), from TextRecord141af80 and TextOrder141a1e0 of the merged TextOrder141a1e0.h (this project, CC0-1.0)
// TextRecord_14190f0, TextOrder_14190f0, CompareBytes_14190f0, text000, text048, unk0A8, a_first, a_second, a_size, a_left, a_right, a_other: GUESS(low) STANDIN
// RecordText1364860, bnet::impl::FixedString, bnet::impl::StdAllocator: defined and labelled in the included headers
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "RecordText1364860.h"

// Compares a_size bytes of two texts: below zero when a_first comes before a_second.
int CompareBytes_14190f0(const void* a_first, const void* a_second, std::size_t a_size);  // callee at 0x128ec60

// noinline: target calls this instantiation out of line at 0x130c6e0 (bound by compare)
// noexcept: as the included header declares the constructor
extern template bnet::impl::FixedString<0x28, 1, 1, bnet::impl::StdAllocator<char>>::FixedString(
    bnet::impl::FixedString<0x28, 1, 1, bnet::impl::StdAllocator<char>>&&) noexcept;
// noinline: target calls this instantiation out of line at 0x137c470 (bound by compare)
// noexcept: as the included header declares the constructor
extern template bnet::impl::FixedString<0x40, 1, 1, bnet::impl::StdAllocator<char>>::FixedString(
    bnet::impl::FixedString<0x40, 1, 1, bnet::impl::StdAllocator<char>>&&) noexcept;

// Two short texts and a number.
class TextRecord_14190f0
{
public:
    // Takes over both texts and copies the number.
    TextRecord_14190f0(TextRecord_14190f0&& a_other) noexcept = default;
    // The program also has this move as a function of its own, at 0x141af80.
    // noexcept: the exception data of 0x141af80 marks it as a function that cannot throw.
    TextRecord_14190f0& operator=(TextRecord_14190f0&& a_other) noexcept = default;

    RecordText1364860<0x28> text000;  // 000
    RecordText1364860<0x40> text048;  // 048
    std::uint16_t           unk0A8;   // 0A8
};
static_assert(offsetof(TextRecord_14190f0, text048) == 0x48, "TextRecord_14190f0::text048 offset");
static_assert(offsetof(TextRecord_14190f0, unk0A8) == 0xA8, "TextRecord_14190f0::unk0A8 offset");
static_assert(sizeof(TextRecord_14190f0) == 0xB0, "TextRecord_14190f0 size");

// Orders the records by their first text.
struct TextOrder_14190f0
{
    // True when the first text of a_left comes before that of a_right. The final zero takes part in the comparison.
    bool operator()(const TextRecord_14190f0& a_left, const TextRecord_14190f0& a_right) const
    {
        return CompareBytes_14190f0(a_left.text000.data(), a_right.text000.data(),
                                    std::min(a_left.text000.size() + 1, a_right.text000.size() + 1)) < 0;
    }
};

// noinline: target calls this instantiation out of line at 0x1419660 (bound by compare)
extern template TextRecord_14190f0* std::_Move_backward_unchecked1<TextRecord_14190f0*, TextRecord_14190f0*>(
    TextRecord_14190f0*, TextRecord_14190f0*, TextRecord_14190f0*, std::_General_ptr_iterator_tag);
