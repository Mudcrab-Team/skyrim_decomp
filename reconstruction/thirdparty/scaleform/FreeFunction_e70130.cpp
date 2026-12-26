// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe70130 ReleaseLineMeshEntry
// CI hash: 0xe70130 ?ReleaseLineMeshEntry@@YAXPEAULineMeshCache@@PEAULineMeshCacheEntry@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e70130.h"

// Releases an entry's mesh under lock and returns owned entries to the free list.
void ReleaseLineMeshEntry(LineMeshCache* cache, LineMeshCacheEntry* entry)
{
    GLock::Locker guard(&cache->lock);
    if (entry) {
        if (entry->owner != cache) {
            delete entry->container;
            entry->container = nullptr;
        } else {
            delete entry->container;
            entry->next->prev = entry->prev;
            entry->prev->next = entry->next;
            entry->next = cache->freeHead;
            cache->freeHead = entry;
        }
    }
}
