// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf90aa0 (reconstruction/bssystem/BSStream_f90aa0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// BSStream: GUESS(low); name inherited from the matched twin at 0xf90aa0, no RTTI evidence for this address
// BSStream::Functionf92bc0, BSStreamEntryf92bc0, unk00: GUESS(low)
#pragma once

// An eight byte element with an out-of-line destructor; the arrays are allocated with new[].
struct BSStreamEntryf92bc0
{
    ~BSStreamEntryf92bc0();

    void* unk00;
};
static_assert(sizeof(BSStreamEntryf92bc0) == 0x8, "one entry is a single pointer");

// A partial view of BSStream: only what this unit reaches is declared.
class BSStream
{
public:
    // Releases an array of entries made with new[].
    static void Functionf92bc0(BSStreamEntryf92bc0* a_entries);  // compared: 0xf92bc0
};
