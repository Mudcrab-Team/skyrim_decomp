// Source exposure: mixed (the pinned image listing; a sibling body of the same algorithm from momusdigital/fnv_decomp@2b07cb3e; through the included header, CrashLogger PDB names).
// Code origin: remove follows hkMapBase in reconstruction/bshavok/hkMapBase_b71400.h; the rest is original.
// SPDX-License-Identifier: CC0-1.0
// StringMap_ab5dc0: GUESS(low) STANDIN; the map of unmapped/support/hkCachedHashMap_ab5750.h with the call that takes a key out
// remove, a_place: GUESS(low)
// hkCachedHashMap_ab5750, hkStringMapOperations, hkContainerHeapAllocator, entries, unk08, mask, kEmptyHash: from the included header, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:738
#pragma once

#include <cstdint>

#include "../unmapped/support/hkCachedHashMap_ab5750.h"

// A map from texts to 64-bit values. The map keeps the pointer to the text, not a copy.
class StringMap_ab5dc0 : public hkCachedHashMap_ab5750<hkStringMapOperations, hkContainerHeapAllocator>
{
public:
    // Empties a place and closes the gap: an entry of the same run that lookups could no longer reach moves into it.
    void remove(std::int64_t a_place);  // compared: 0xab5dc0
};
static_assert(sizeof(StringMap_ab5dc0) == 0x10, "StringMap_ab5dc0 size");
