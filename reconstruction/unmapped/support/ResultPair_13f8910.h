// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// begin, end, limit, length, buffer, ResultPart, unk18, unk58, unk60, ResultPair, first, second, unk150, MoveAll: GUESS(low); offsets and sizes are from the listing
// InlineText: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

template <std::size_t Size>
struct InlineText
{
    InlineText(InlineText&& a_other);  // callee at 0x13f97b0, 0x130c6e0

    char*         begin;         // 00
    char*         end;           // 08
    char*         limit;         // 10
    std::uint64_t length;        // 18
    char          buffer[Size];  // 20
};
struct ResultPart
{
    ResultPart(ResultPart&& a_other);  // callee at 0x13fa520

    void*            begin;  // 00
    void*            end;    // 08
    void*            limit;  // 10
    InlineText<0x20> unk18;  // 18
    std::uint64_t    unk58;  // 58
    InlineText<0x28> unk60;  // 60
};
struct ResultPair
{
    ResultPart    first;   // 000
    ResultPart    second;  // 0A8
    std::uint64_t unk150;  // 150

    static ResultPair* MoveAll(ResultPair* a_first, ResultPair* a_last, ResultPair* a_target);
};
