// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source, momusdigital/fnv_decomp@91e1b6e8, through the merged header and its unit; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x1d84c0 (reconstruction/skyrim_shared/forms/BGSIdleCollection_1d84c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d7620 BGSIdleCollection::~BGSIdleCollection
// CI hash: 0x1d7620 ??1BGSIdleCollection@@UEAA@XZ
// Adapted bodies: all bodies, from the twin 0x1d84c0 (reconstruction/skyrim_shared/forms/BGSIdleCollection_1d84c0.cpp); BGSIdleCollection::~BGSIdleCollection follows momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/bgsidlecollection.cpp through that twin
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/bgsidlecollection.cpp:182
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/bgsidlecollection.cpp:210
#include "BGSIdleCollection_1d7620.h"

inline BaseFormComponent::~BaseFormComponent() {}

namespace
{
// ReclaimIdleStorage: GUESS(low)
// Gives the pointer array back to the engine's heap, setting the heap up first when needed.
// noexcept: the target's exception data has a terminate state covering both of these calls
inline void ReclaimIdleStorage(void* idleArray) noexcept
{
    if (g_memoryManagerGuard != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerGuard);
    }
    g_memoryManager.Deallocate(idleArray, false);
}
}

// Frees the array under the forms' memory context and leaves an empty list.
inline void BGSIdleCollection::Free()
{
    AllocationContextScope context(101);
    ReclaimIdleStorage(idles);
    idleCount = 0;
    idles = nullptr;
}

// Gives the list of idles back before the component base goes.
BGSIdleCollection::~BGSIdleCollection()
{
    BGSIdleCollection::Free();
}
