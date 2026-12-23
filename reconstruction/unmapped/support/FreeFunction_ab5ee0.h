// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionab5ee0.
// count, table, requested, needed, capacity, Table_ab5ee0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// unk00, unk08, Functionab5ee0, Functionab5f10: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Table: count; the unknown members only keep the places.
struct Table_ab5ee0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    int           count;  // 0C
};

void Functionab5f10(void* table, int capacity);  // callee at 0xab5f10

// Takes the first of 8, 16, 32 and so on that is at least twice requested and passes the table and that capacity to Functionab5f10 when it is above the table's count plus 1.
void Functionab5ee0(Table_ab5ee0* table, int requested);
