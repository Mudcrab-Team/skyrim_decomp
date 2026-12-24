// Source exposure: mixed (the pinned image listing; community declarations in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SwapNamedEntries14952c0, FlaggedName14952c0, NamedValue14953e0, EntryName14952c0: GUESS(low) STANDIN; the entry types are unknown
// name, low, high, value, a_first, a_second, kept: GUESS(low)
// BSFixedString: declared and labelled in the included header.
#pragma once

#include <cstdint>

#include "BSFixedString.h"

// The name of an entry; a type of its own with nothing but the implicit members. Evidence: used directly, the
// pooled string does not give the compared functions.
struct EntryName14952c0 : BSFixedString
{
};

// A name with a word that is split into two bit-fields.
struct FlaggedName14952c0
{
    EntryName14952c0 name;       // 00
    std::uint32_t    low : 9;    // 08
    std::uint32_t    high : 23;  // 08
};
static_assert(sizeof(FlaggedName14952c0) == 0x10, "FlaggedName14952c0 size");

// A name with a 64-bit value.
struct NamedValue14953e0
{
    EntryName14952c0 name;   // 00
    std::uint64_t    value;  // 08
};
static_assert(sizeof(NamedValue14953e0) == 0x10, "NamedValue14953e0 size");

// Exchanges two entries.
template <class Entry>
void SwapNamedEntries14952c0(Entry& a_first, Entry& a_second);  // compared: 0x14952c0, 0x14953e0

// Goes through a copy of the second entry.
template <class Entry>
void SwapNamedEntries14952c0(Entry& a_first, Entry& a_second)
{
    Entry kept(a_second);
    a_second = a_first;
    a_first = kept;
}
