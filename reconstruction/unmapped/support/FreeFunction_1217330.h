// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1217330.
// Function1217330: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// Object_1217330, Shared_1217330, table, value08, unk0C, shared, count, unk00, g_table_1ac44c8, g_table_1ac4500, a_first, a_second: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>
#include <intrin.h>

// What the code uses of the shared thing: its count; unk00 only keeps its place.
struct Shared_1217330
{
    std::uint64_t unk00;  // 00
    long          count;  // 08
};

// What the code uses of the object: table, value08 and shared.
struct Object_1217330
{
    std::uint8_t*   table;    // 00
    std::uint32_t   value08;  // 08
    std::uint32_t   unk0C;    // 0C
    Shared_1217330* shared;   // 10
};

// declared only; guess: the table of a base class
extern std::uint8_t g_table_1ac44c8[];  // address 0x1ac44c8
// declared only; guess: the table of the object's class
extern std::uint8_t g_table_1ac4500[];  // address 0x1ac4500

// Sets up the object: unk08 to 0, the first table, the shared pointer from the source (raising its count when set), then the second table; returns the object.
Object_1217330* Function1217330(Object_1217330* a_first, Shared_1217330** a_second);
