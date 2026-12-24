// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1187fa0 PendingItems1187fa0::Add
// CI hash: 0x1187fa0 ?Add@PendingItems1187fa0@@QEAAXPEAX@Z
// Adapted bodies: none
#include "PendingItems1187fa0.h"

// Adds an item to the list under its lock; null is ignored.
void PendingItems1187fa0::Add(void* a_item)
{
    if (a_item) {
        LockScope holder(lock);
        items.PushBack(a_item);
    }
}
