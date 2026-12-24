// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Functiona769b0, Record_a769b0, List_a769b0, List_a769b0::Clear, Text_a769b0, Part78_a769b0, Part48_a769b0, Part30_a769b0, Reset_a769b0: GUESS(low) STANDIN; only what the code uses is declared
// a_list, count, data, i, unk00, unk08, unk10, unk20, unk30, unk48, unk78, unk98, unkA8: GUESS(low)
#pragma once

#include <cstdint>

// Parts of a record that have destructors of their own.
struct Text_a769b0
{
    ~Text_a769b0();  // callee at 0x10d6a0

    std::uint64_t unk00[2];  // 00
};

struct Part30_a769b0
{
    ~Part30_a769b0();  // callee at 0x1c6510

    std::uint64_t unk00[3];  // 00
};

struct Part48_a769b0
{
    ~Part48_a769b0();  // callee at 0x125ad10

    std::uint64_t unk00[6];  // 00
};

struct Part78_a769b0
{
    ~Part78_a769b0();  // callee at 0xce7b10

    std::uint64_t unk00[4];  // 00
};

struct Record_a769b0
{
    Text_a769b0   unk00;  // 00
    Text_a769b0   unk10;  // 10
    Text_a769b0   unk20;  // 20
    Part30_a769b0 unk30;  // 30
    Part48_a769b0 unk48;  // 48
    Part78_a769b0 unk78;  // 78
    Text_a769b0   unk98;  // 98
    std::uint64_t unkA8;  // a8
};
static_assert(sizeof(Record_a769b0) == 0xB0, "Record_a769b0 size");

struct List_a769b0;

// Not reconstructed here; guess: gives the storage of the list back.
void Reset_a769b0(List_a769b0* a_list);  // 0xce0ed0

struct List_a769b0
{
    // Gives the storage back and forgets the elements.
    void Clear()
    {
        if (data) {
            Reset_a769b0(this);
            count = 0;
        }
    }

    Record_a769b0** data;   // 00
    std::uint64_t   unk08;  // 08
    std::uint32_t   count;  // 10
};

// Deletes every record, then empties the list.
void Functiona769b0(List_a769b0* a_list);
