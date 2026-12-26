// Source exposure: mixed (the pinned image listing; public symbol names from the tesv-2013-map linker map).
// Code origin: adapted from 0xc6c060 (reconstruction/unmapped/support/PairKeyMap_c6c060.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc67410 PairKeyMap_c67410::Insert
// CI hash: 0xc67410 ?Insert@PairKeyMap_c67410@@QEAAHAEAVhkMemoryAllocator@@UKey@1@AEBUValue@1@@Z
// Labels: PairKeyMap_c67410.h.
// Adapted bodies: PairKeyMap_c67410::Insert, adapted from 0xc6c060 (reconstruction/unmapped/support/PairKeyMap_c6c060.cpp).
#include "PairKeyMap_c67410.h"

// Adds or replaces the value of a key, growing the table once it is half full.
// Returns 1 if the key is new and 0 if it was already there.
int PairKeyMap_c67410::Insert(hkMemoryAllocator& a_allocator, Key a_key, const Value& a_value)
{
    const int count = numElements & 0x7FFFFFFF;
    if (count * 2 > hashMod) {
        ResizeTable_c67ee0(a_allocator, hashMod * 2 + 2);
    }

    int isNew = 1;
    std::uint32_t i = Hash(a_key, hashMod);
    for (; IsValid(elements[i].key); i = (i + 1) & hashMod) {
        if (Equal(elements[i].key, a_key)) {
            isNew = 0;
            break;
        }
    }

    numElements += isNew;
    elements[i].key = a_key;
    elements[i].value = a_value;
    return isNew;
}
