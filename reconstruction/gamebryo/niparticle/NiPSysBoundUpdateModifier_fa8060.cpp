// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa8060 NiPSysBoundUpdateModifier::~NiPSysBoundUpdateModifier
// Adapted bodies: none
#include "NiPSysBoundUpdateModifier_fa8060.h"

namespace {
// noexcept: the target's exception data carries a terminate state covering exactly these two
// calls, which MSVC emits for the inlined body of a noexcept function; the wrapper itself is a
// guess, its body is what the listing shows.
inline void FreeBlock(void* block) noexcept
{
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(block, false);
}
}

// The owned pointer goes back to the process allocator; the base destructor runs afterwards.
NiPSysBoundUpdateModifier::~NiPSysBoundUpdateModifier()
{
    FreeBlock(unk38);
}
