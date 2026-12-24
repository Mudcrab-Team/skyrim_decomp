// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function136da50, Record136da50, Text136da50, Text136da50::Get, Name18eecdc, Name18f48f0, Name1af2cf8: GUESS(low) STANDIN; the context and the output functions come from FreeFunction_13b9b80.h
// a_context, a_record, data, first, local, marker, output, second, third, unk00, unk08, unk18, unk58, unk60, unkB8, unkD0: GUESS(low) STANDIN
#pragma once

#include "FreeFunction_13b9b80.h"

#include <cstddef>
#include <cstdint>

// A text that uses its local storage while the data pointer still equals the marker.
struct Text136da50
{
    // Gives the characters, wherever they are kept.
    const char* Get() const { return marker == data ? local : data; }

    const char*   data;       // 00
    std::uint64_t unk08;      // 08
    const char*   marker;     // 10
    std::uint64_t unk18;      // 18
    char          local[64];  // 20
};
static_assert(sizeof(Text136da50) == 0x60, "Text136da50 size");

struct Record136da50
{
    std::uint64_t unk00[2];    // 00
    Text136da50   first;       // 10
    Text136da50   second;      // 70
    std::uint64_t unkD0[24];   // d0
    Text136da50   third;       // 190
};
static_assert(offsetof(Record136da50, third) == 0x190, "third offset");

// The names the three texts are written under.
extern const char Name18eecdc[];
extern const char Name18f48f0[];
extern const char Name1af2cf8[];

// Writes three texts of the record to the output of the context.
void Function136da50(Context13b9b80* a_context, const Record136da50* a_record);
