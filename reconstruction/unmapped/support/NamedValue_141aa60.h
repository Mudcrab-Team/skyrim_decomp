// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// begin, end, limit, length, buffer, NamedValue, name, value, unkA8, unkAC, MoveAll: GUESS(low); offsets and sizes are from the listing
// InlineText: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

template <std::size_t Size>
struct InlineText
{
    InlineText(InlineText&& a_other);  // callee at 0x130c6e0, 0x137c470

    char*         begin;         // 00
    char*         end;           // 08
    char*         limit;         // 10
    std::uint64_t length;        // 18
    char          buffer[Size];  // 20
};
struct NamedValue
{
    InlineText<0x28>      name;  // 00
    InlineText<0x40>     value;  // 48
    std::uint16_t unkA8;         // A8
    std::uint32_t unkAC;         // AC

    NamedValue(NamedValue&& a_other) : name(std::move(a_other.name)), value(std::move(a_other.value)), unkA8(a_other.unkA8) {}
    static NamedValue* MoveAll(NamedValue* a_first, NamedValue* a_last, NamedValue* a_target);
};
