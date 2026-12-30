// Source exposure: mixed (the pinned image listing; names and layouts of bsmain/TaskQueueInterface_667130.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x667270 TaskQueueInterface::Function667270
// CI hash: 0x667270 ?Function667270@TaskQueueInterface@@QEAAXXZ
// Adapted bodies: none
// RunTaken, RunAll, a_queue, a_task, task, scope: GUESS(low)
// TaskQueueInterface, Function667270, PackedTaskQueue, BSPackedTask, TryPop, runTask, ThreadBitScope, BSSpinLockGuard, g_queueLock3242688: from bsmain/TaskQueueInterface_667130.h, labelled there
#include "bsmain/TaskQueueInterface_667130.h"

// Takes one task from the queue and carries it out; false when none can be taken.
inline bool RunTaken(PackedTaskQueue* const a_queue, BSPackedTask* const a_task)
{
    if (a_queue->TryPop(a_task)) {
        a_queue->runTask(a_task);
        return true;
    }
    return false;
}

// Carries out the tasks of a queue until none can be taken from it.
inline void RunAll(PackedTaskQueue* const a_queue)
{
    BSPackedTask task;
    while (RunTaken(a_queue, &task)) {
    }
}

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
