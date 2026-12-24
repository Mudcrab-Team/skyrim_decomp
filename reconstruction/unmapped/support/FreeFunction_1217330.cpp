// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1217330.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1217330 Function1217330
// CI hash: 0x1217330 ?Function1217330@@YAPEAUObject_1217330@@PEAU1@PEAPEAUShared_1217330@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_4_o2.cpp:591
// Adapted bodies: Function1217330, from src/f4staging/f4blk_142530000_4_o2.cpp (0x142534c70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1217330.h"

// Sets up the object: value08 to 0, the first table, the shared pointer from the source (raising its count when set), then the second table; returns the object.
Object_1217330* Function1217330(Object_1217330* a_first, Shared_1217330** a_second)
{
    a_first->value08 = 0;
    std::uint8_t** table = &a_first->table;
    *table = g_table_1ac44c8;
    a_first->shared = *a_second;
    if (*a_second) {
        _InterlockedIncrement(&(*a_second)->count);  // guess: the count is shared between threads
    }
    *table = g_table_1ac4500;
    return a_first;
}
