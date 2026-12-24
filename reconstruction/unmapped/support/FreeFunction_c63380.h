// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc63380.
// table, index, value, ref, slot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// IndexedPointerTable_c63380: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// state, entries, dirty: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placement of state, entries and dirty as the pinned image has them
// Functionc63380, Functionc5f0f0, unk00, unk14, unk18, unk30: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of the table: state, entries and dirty; the other members only keep the places.
struct IndexedPointerTable_c63380
{
    std::uint64_t unk00[2];  // 00
    std::int32_t  state;     // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18[2];  // 18
    void**        entries;   // 28
    std::uint64_t unk30[2];  // 30
    std::uint8_t  dirty;     // 40
};

void Functionc5f0f0(IndexedPointerTable_c63380* table);  // callee at 0xc5f0f0

// Calls Functionc5f0f0 when the table's state is not 1, sets dirty and stores the value in the entry at the index.
void Functionc63380(IndexedPointerTable_c63380* table, int index, void* value);
