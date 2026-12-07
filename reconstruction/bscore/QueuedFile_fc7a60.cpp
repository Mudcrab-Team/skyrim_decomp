// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in QueuedFile_fc7a60.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xfc7a60 QueuedFile::BeginProcessing
// CI hash: 0xfc7a60 ?BeginProcessing@QueuedFile@@QEAAXXZ
#include "QueuedFile_fc7a60.h"

void QueuedFile::BeginProcessing()
{
    long current = state;
    for (;;) {
        // Claim the task from either waiting state.
        switch (current) {
        case 0:
            // claim the task while no other thread has started it
            current = _InterlockedCompareExchange(&state, 2, 0);
            if (current != 0) {
                continue;
            }
            break;
        case 1:
            // claim the queued task before another worker does
            current = _InterlockedCompareExchange(&state, 2, 1);
            if (current != 1) {
                continue;
            }
            break;
        default:
            return;
        }
        break;
    }
    Slot09();
    state = 3;
    Functionfc7ab0();
}
