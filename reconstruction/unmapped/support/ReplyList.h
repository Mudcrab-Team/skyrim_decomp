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
    // Starts from Reset.
    // NOTE: original empties the list of a new object, which is empty already. The constructor runs the same steps
    // that would empty a used object again.
    ReplyList() { Reset(); }

    // Empties the text and the list, on a new object or on one used before.
    void Reset()
    {
        text[0] = 0;
        items.clear();
    }

    std::vector<void*> items;       // 00
    std::uint64_t      unk18 = 0;   // 18
    char               text[Size];  // 20
};
