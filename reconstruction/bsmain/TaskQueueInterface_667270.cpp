// Source exposure: mixed (the pinned image listing; names and layouts of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x667270 TaskQueueInterface::Function667270
// CI hash: 0x667270 ?Function667270@TaskQueueInterface@@QEAAXXZ
// Adapted bodies: none
#include "TaskQueueInterface_667270.h"

// Carries out what waits in both queues, sending new tasks to the queue that is not being emptied.
void TaskQueueInterface::Function667270()
{
    ThreadBitScope scope;
    {
        BSSpinLockGuard lock(g_queueLock3242688);
        activeQueue = mainQueue;
    }
    RunAll(otherQueue);
    {
        BSSpinLockGuard lock(g_queueLock3242688);
        activeQueue = otherQueue;
    }
    RunAll(mainQueue);
    {
        BSSpinLockGuard lock(g_queueLock3242688);
        activeQueue = mainQueue;
    }
}
