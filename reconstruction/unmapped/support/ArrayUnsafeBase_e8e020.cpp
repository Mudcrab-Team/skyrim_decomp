// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/MemoryContextImpl_d7d810.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe8e020 ArrayUnsafeBase_e8e020::Reserve
// CI hash: 0xe8e020 ?Reserve@?$ArrayUnsafeBase_e8e020@PEAXU?$AllocatorLH_POD_e8e020@PEAX$0IF@@@@@QEAAX_K0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1423107d0.cpp:1
// Adapted bodies: ArrayUnsafeBase_e8e020::Reserve, from src/f4global/f4g_1423107d0.cpp (0x1423107d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ArrayUnsafeBase_e8e020.h"

// When cap exceeds the capacity, frees the storage and sets the capacity to cap plus extraTail, then allocates that many elements from the global
// heap, or clears the pointer when that sum is 0. The size becomes 0 in every case.
void ArrayUnsafeBase_e8e020<void*, AllocatorLH_POD_e8e020<void*, 133>>::Reserve(std::uint64_t cap, std::uint64_t extraTail)
{
    if (cap > Capacity) {
        g_globalHeap3275ae0->Free(Data);
        Capacity = cap + extraTail;
        if (Capacity != 0) {
            AllocInfo_e8e020 info;
            info.heapId = 133;
            GMemoryHeap_e8e020* heap = static_cast<GMemoryHeap_e8e020*>(g_globalHeap3275ae0);
            Data = static_cast<void**>(heap->AllocOwned(this, Capacity * sizeof(void*), &info));
            Size = 0;
        } else {
            // NOTE: original clears the pointer and the size in one step.
            std::memset(this, 0, sizeof(Data) + sizeof(Size));
        }
    } else {
        Size = 0;
    }
}
