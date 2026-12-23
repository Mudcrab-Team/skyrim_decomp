// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc63380.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc63380 Functionc63380
// CI hash: 0xc63380 ?Functionc63380@@YAXPEAUIndexedPointerTable_c63380@@HPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_7_o2.cpp:997
// Adapted bodies: Functionc63380, from src/f4staging/f4blk_1417d0000_7_o2.cpp (0x1417d7700) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c63380.h"

// Calls Functionc5f0f0 when the table's state is not 1, sets dirty and stores the value in the entry at the index.
void Functionc63380(IndexedPointerTable_c63380* table, int index, void* value)
{
    IndexedPointerTable_c63380& ref = *table;
    if (ref.state != 1) {
        Functionc5f0f0(table);
    }
    ref.dirty = 1;
    void*** slot = &ref.entries;
    (*slot)[index] = value;
}
