// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the table layout is that of BSTScatterTable as CommonLibSSE-NG declares it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3ea820, ClipEntry_3ea820, ClipIterator_3ea820, ClipTable_3ea820, name, clip, next, first, last, a_context, unk00, capacity, freeCount, freeIndex, sentinel, unk18, entries, begin, end: GUESS(low)
// Owner1544f0, BSFixedStringCI, Owner53ff20, Function53ff20: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsinput/Owner1544f0.h"
#include "Owner53ff20_53ff20.h"

// One place of the table; it is free while next is null.
struct ClipEntry_3ea820
{
    const char*        name;  // 00
    Owner53ff20*       clip;  // 08
    ClipEntry_3ea820*  next;  // 10
};
static_assert(sizeof(ClipEntry_3ea820) == 0x18, "ClipEntry_3ea820 size");

// Walks the places of the table that are in use.
struct ClipIterator_3ea820
{
    ClipIterator_3ea820() : first(nullptr), last(nullptr) {}

    // Stands past the last place.
    explicit ClipIterator_3ea820(ClipEntry_3ea820* a_end) : first(a_end), last(a_end) {}

    // Stands at the first place in use at or after a_first.
    ClipIterator_3ea820(ClipEntry_3ea820* a_first, ClipEntry_3ea820* a_last) : first(a_first), last(a_last)
    {
        bool found = false;
        while (!found && first < last) {
            ClipEntry_3ea820* following = first;
            if (first->next) {
                found = true;
            } else {
                ++following;
            }
            first = following;
        }
    }

    ClipIterator_3ea820& operator++()
    {
        do {
            ++first;
        } while (first < last && !first->next);
        return *this;
    }

    const ClipEntry_3ea820& operator*() const { return *first; }

    bool operator!=(const ClipIterator_3ea820& a_other) const { return first != a_other.first; }

    ClipEntry_3ea820* first;  // 00
    ClipEntry_3ea820* last;   // 08
};

// A chained hash table from a clip name to its data.
struct ClipTable_3ea820
{
    ClipIterator_3ea820 begin() const
    {
        ClipIterator_3ea820 result;
        if (entries) {
            result = ClipIterator_3ea820(entries, entries + capacity);
        }
        return result;
    }

    ClipIterator_3ea820 end() const
    {
        ClipIterator_3ea820 result;
        if (entries) {
            result = ClipIterator_3ea820(entries + capacity);
        }
        return result;
    }

    std::uint32_t     unk00;      // 00
    std::uint32_t     capacity;   // 04
    std::uint32_t     freeCount;  // 08
    std::uint32_t     freeIndex;  // 0C
    const void*       sentinel;   // 10
    std::uint64_t     unk18;      // 18
    ClipEntry_3ea820* entries;    // 20
};
static_assert(offsetof(ClipTable_3ea820, entries) == 0x20, "ClipTable_3ea820::entries offset");

// The second argument is not read.
std::uint32_t Function3ea820(ClipTable_3ea820* a_table, void* a_context);  // compared: 0x3ea820
