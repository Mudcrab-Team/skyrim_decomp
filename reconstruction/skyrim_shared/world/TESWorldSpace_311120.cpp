// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body named below; the offsets and the context number come from the listing
// Adapted bodies: TESWorldSpace::SetLocationForCellKey from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_o2.cpp:500
// context: GUESS(low)
// 0x311120 TESWorldSpace::SetLocationForCellKey
#include "TESWorldSpace_311120.h"

// Stores the location of a grid cell, or forgets it when there is none.
void TESWorldSpace::SetLocationForCellKey(std::uint32_t a_key, BGSLocation* a_location)
{
    AutoMemContext context(kPersistentDataContext);
    if (a_location) {
        locationMap.SetElement(a_key, a_location);
    } else {
        locationMap.RemoveElement(a_key);
    }
}
