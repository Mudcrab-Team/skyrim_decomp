// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf8e300 (reconstruction/bssystem/StreamEntryf8e300_f8e300.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// StreamEntryf93580, StreamEntryf93580::unk00, StreamEntryf93580::unk08, StreamEntryListf93580, StreamEntryListf93580::entries: GUESS(low) STANDIN
// Class names and folder are inherited from the matched twin at 0xf8e300 only; they are not established for this address.
#pragma once

#include <cstdint>

// A 16-byte element with an empty destructor, kept in arrays made with new[].
struct StreamEntryf93580
{
    ~StreamEntryf93580() {}

    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(StreamEntryf93580) == 0x10, "element size the array delete uses");

// Owns an array of the elements; destroying it releases the array.
struct StreamEntryListf93580
{
    ~StreamEntryListf93580();

    StreamEntryf93580* entries;
};
