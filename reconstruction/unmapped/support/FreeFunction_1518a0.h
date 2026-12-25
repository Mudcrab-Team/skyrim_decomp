// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function1518a0: GUESS(low); the body is adapted from the file named in the .cpp
// list, total, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// WeightedEntry_1518a0, EntryFlags_1518a0, owner, value: GUESS(low); the body is adapted from the file named in the .cpp
// EntryList_1518a0: STANDIN GUESS(low); the body is adapted from the file named in the .cpp
// EntryList_1518a0::count, EntryList_1518a0::items, EntryFlags_1518a0::flags: OBSERVED; not taken from the file named in the .cpp
// unk00, unk68, unk6A, unk60: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Floor_1518a0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a helper of its own
// whole, frac: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
#pragma once

#include <cstdint>

// What the code uses of EntryFlags: flags; the unknown members only keep the places.
struct EntryFlags_1518a0
{
    std::uint64_t unk00[13];  // 00
    std::uint16_t unk68;      // 68
    std::uint8_t  unk6A;      // 6A
    std::uint8_t  flags;      // 6B
};

// What the code uses of WeightedEntry: owner and value; the unknown members only keep the places.
struct WeightedEntry_1518a0
{
    std::uint64_t      unk00[2];  // 00
    EntryFlags_1518a0* owner;     // 10
    float              value;     // 18
};

// What the code uses of EntryList: items and count; the unknown members only keep the places.
struct EntryList_1518a0
{
    std::uint64_t          unk00[11];  // 00
    WeightedEntry_1518a0** items;      // 58
    std::uint64_t          unk60;      // 60
    std::uint32_t          count;      // 68
};

// Returns the number rounded down to a whole one; it must fit in 32 bits.
// NOTE: original rounds values below zero as well (`whole - 1.0f`), although Function1518a0 has already returned 0 for them.
inline float Floor_1518a0(float value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(value));
    const float frac = value - whole;
    return frac >= 0.0f ? whole : whole - 1.0f;
}

// Returns the rounded-down sum of the values of the list's counted entries, never below 0.
float Function1518a0(EntryList_1518a0* list);
