// Source exposure: mixed (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing.
// ReplyList, items, text: GUESS(low) STANDIN
// unkNN members: not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// One list of a reply: its items and a text of Size characters. It starts out empty.
template <std::size_t Size>
struct ReplyList
{
    // Empties the text and the list.
    // NOTE: original empties the list although it was only just made: end takes the value of begin again. A constructor
    // that shares its steps with a reset would do this.
    ReplyList()
    {
        text[0] = 0;
        items.clear();
    }

    std::vector<void*> items;       // 00
    std::uint64_t      unk18 = 0;   // 18
    char               text[Size];  // 20
};
