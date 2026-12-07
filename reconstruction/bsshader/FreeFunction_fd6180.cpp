// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfd6180 Functionfd6180
// CI hash: 0xfd6180 ?Functionfd6180@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_fd6180.h"

#include <intrin.h>

void Functionfd6180()
{
    AutoMemContext context(0xE);

    std::uint32_t tmp;
    Functionece880(Functionfd8670()->handle1C, &tmp);
    Functionece880(Functionfd8670()->handle10, &tmp);
    Functionece880(Functionfd8670()->handle04, &tmp);

    g_texQueue->ClearEntries();
    g_tlsTexFlag = false;
    Functionfd83c0(g_texQueue, true);
    g_tlsTexFlag = false;

    TextureQueue* const queue = g_texQueue;
    long expected = queue->lockVal;
    long observed;
    do {
        observed = expected & 0x7FFFFFFF;
        // locked retain of the queue reader count
        expected = _InterlockedCompareExchange(&queue->lockVal, observed + 1, observed);
    } while (expected != observed);

    for (std::uint32_t i = 0; i < queue->count; ++i) {
        EntryNode* const node = queue->entries[i];
        if (node && node != &g_sentinelEntry) {
            const std::uint32_t state = static_cast<std::uint32_t>(node->refCount) & 0x70000000u;
            if (state == 0x30000000u || state == 0x40000000u) {
                EntryNode* const active = queue->entries[i];
                // take a reference on the active node
                _InterlockedIncrement(&active->refCount);
                Function24dc20(active);
            }
        }
    }

    // release the queue reader count taken above
    _InterlockedDecrement(&queue->lockVal);
    // full fence before the queue is destroyed
    _mm_mfence();

    if (g_texQueue) {
        g_texQueue->Destroy(0);
        g_texQueue = nullptr;
    }

    if (g_activeQueue == g_prevQueue) {
        if (g_activeQueue) {
            g_prevQueue = nullptr;
        }
    }
    if (g_activeQueue) {
        g_activeQueue->Destroy(1);
    }
}
