// Source exposure: mixed (the pinned image listing; bscore/BSSpinLockGuard_14b8dd0.h; community scatter-table iterator via bsscript/BSTHashMap_14b0e40.h).
// Code origin: original reconstruction from the pinned image listing; StackTable_14b8fa0 iterator adapted from CommonLibSSE-NG via bsscript/BSTHashMap_14b0e40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b8fa0 Function14b8fa0
// Adapted bodies: StackTable_14b8fa0::const_iterator, begin, end (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h:168, :181, :268-277, MIT) via reconstruction/bsscript/BSTHashMap_14b0e40.h; BSSpinLock and BSSpinLockGuard via included bscore/BSSpinLockGuard_14b8dd0.h.
#include "FreeFunction_14b8fa0.h"

// Dumps queued, waiting, and running script stacks to the VM error log.
void Function14b8fa0(VMView_14b8fa0* a_self)
{
    ScrapSet_14b8fa0    dumpedIds;
    ErrorLogger_14b8fa0* const logger = a_self->errorLogger;
    DumpFunctor_14b8fa0 functor{ &dumpedIds, logger };

    {
        BSSpinLockGuard guard(a_self->funcQueueLock);
        a_self->queueLock.Lock();
        for (QueueNode_14b8fa0* node = a_self->queueHead; node != nullptr; node = node->next) {
            if (node->type == 1) {
                node->entry.DumpIfReady(dumpedIds, logger);
            }
        }
        a_self->queueLock.Unlock();

        for (const QueueEntry_14b8fa0& item : a_self->queueArray) {
            if (item.type == 1) {
                item.entry.DumpIfReady(dumpedIds, logger);
            }
        }
    }

    {
        BSSpinLockGuard guard(a_self->waitLock);
        a_self->waitTree1->ForEach(functor);
        for (const WaitingEntry_14b8fa0& item : *a_self->waitArray1) {
            item.DumpIfReady(dumpedIds, logger);
        }

        a_self->waitTree2->ForEach(functor);
        for (const WaitingEntry_14b8fa0& item : *a_self->waitArray2) {
            item.DumpIfReady(dumpedIds, logger);
        }
    }

    BSSpinLockGuard            guard(a_self->runningStacksLock);
    ErrorLogger_14b8fa0* const runningLogger = a_self->errorLogger;
    for (auto it = a_self->allRunningStacks.begin(), end = a_self->allRunningStacks.end(); it != end; ++it) {
        std::uint32_t stackID = it.entry->key;
        if (!dumpedIds.Contains(stackID)) {
            it.entry->value->DumpBaseDebugInfo(runningLogger);
        }
    }
}
