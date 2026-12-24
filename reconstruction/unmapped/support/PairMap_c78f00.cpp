// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table layout was seen in this project's reconstruction of 0xc67ce0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xc78f00 PairMap_c78f00::Function_c78f00
// CI hash: 0xc78f00 ?Function_c78f00@PairMap_c78f00@@QEAAXAEAUAllocator_c78f00@@H@Z
#include "PairMap_c78f00.h"

// Moves all pairs into a new table with room for a_capacity of them, eight at least.
void PairMap_c78f00::Function_c78f00(Allocator_c78f00& a_alloc, int a_capacity)
{
    if (a_capacity <= 8) {
        a_capacity = 8;
    }
    const std::uint32_t& keepOld = count & 0x80000000u;
    const int oldCapacity = mask + 1;
    Pair_c78f00* const oldPairs = pairs;
    pairs = static_cast<Pair_c78f00*>(a_alloc.Allocate(static_cast<int>(sizeof(Pair_c78f00)) * a_capacity));
    for (int i = 0; i < a_capacity; ++i) {
        pairs[i].key = ~0ull;
    }
    count = 0;
    mask = a_capacity - 1;
    for (int i = 0; i < oldCapacity; ++i) {
        if (oldPairs[i].key != ~0ull) {
            Insert(a_alloc, oldPairs[i].key, oldPairs[i].value);
        }
    }
    if (keepOld == 0) {
        a_alloc.Release(oldPairs, static_cast<int>(sizeof(Pair_c78f00)) * oldCapacity);
    }
}
