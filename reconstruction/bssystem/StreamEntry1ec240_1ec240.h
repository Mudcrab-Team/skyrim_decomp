// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf92100 (reconstruction/bssystem/StreamEntryf92100_f92100.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// StreamEntry1ec240, StreamEntry1ec240::unk00, StreamEntryList1ec240, StreamEntryList1ec240::entries: GUESS(low) STANDIN
// Class names and folder are inherited from the matched twin at 0xf92100 only; they are not established for this address.
#pragma once

#include <cstdint>

// An 8-byte element with an empty destructor, kept in arrays made with new[].
struct StreamEntry1ec240
{
    ~StreamEntry1ec240() {}

    std::uint64_t unk00;
};
static_assert(sizeof(StreamEntry1ec240) == 0x8, "element size the array delete uses");

// Owns an array of the elements; destroying it releases the array.
struct StreamEntryList1ec240
{
    ~StreamEntryList1ec240();

    StreamEntry1ec240* entries;
};
