// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreateTracker, g_tracker, RemoveReferenceLockUnchecked, SetTracker, Initialize, unk00, parent, unk38, parentCopy, unk50, tracker, unk60, unk90, unk98: GUESS(low); offsets and sizes are from the listing
// TrackingAllocator: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

hkReferencedObject* CreateTracker();  // callee at 0xab2e80
extern hkReferencedObject* g_tracker;
void RemoveReferenceLockUnchecked(hkReferencedObject* a_tracker);  // callee at 0xaa2890
// Makes this the shared tracker.
inline void SetTracker(hkReferencedObject* a_tracker)
{
    if (g_tracker) {
        RemoveReferenceLockUnchecked(g_tracker);
    }
    g_tracker = a_tracker;
}
class TrackingAllocator
{
public:
    void Initialize(void* a_parent, void* a_unk2, void* a_unk3);
    std::uint8_t        unk00[0x30];  // 00
    void*               parent;       // 30
    std::uint8_t        unk38[0x10];  // 38
    void*               parentCopy;   // 48
    std::uint8_t        unk50[0x8];   // 50
    hkReferencedObject* tracker;      // 58
    std::uint8_t        unk60[0x30];  // 60
    void*               unk90;        // 90
    void*               unk98;        // 98
};
