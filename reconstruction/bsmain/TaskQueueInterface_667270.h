// Source exposure: mixed (the pinned image listing; names and layouts of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RunTaken, RunAll, a_queue, a_task: GUESS(low)
// TaskQueueInterface, Function667270, PackedTaskQueue, BSPackedTask, ThreadBitScope, BSSpinLockGuard, g_queueLock3242688: from the included header, labelled there
#pragma once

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
