// Source exposure: mixed (sibling decompilation code; community headers; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling functions; the walk over the table is that of the merged bscore/BSTHashMap_3d5c70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1998c0 ModelLoaderQueue::Function1998c0
// Adapted bodies: PriorityUpdater::operator() and ModelLoaderQueue::Function1998c0 follow the cited functions (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_7_f4.cpp:206
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_7_f4.cpp:351
#include "ModelLoaderQueue_1998c0.h"

// Gives a waiting reference the priority of its cell. In the updater's own cell everything but an actor comes first.
inline BSContainer::ForEachResult PriorityUpdater::operator()(ObjectRefHandle a_handle, const NiPointer<QueuedReference>& a_task) const
{
    const ObjectRefHandlePtr   reference(a_handle);
    const TESObjectCELL* const parentCell = reference ? reference->GetParentCell() : nullptr;
    if (parentCell) {
        const IO_TASK_PRIORITY oldPriority = a_task->QPriority();
        IO_TASK_PRIORITY       priority;
        if (parentCell == cell && reference->Function2e6600()) {
            priority = IO_TASK_PRIORITY_CRITICAL;
        } else {
            priority = g_tes32303b8->GetCellPriority(parentCell, nullptr);
        }
        if (oldPriority != priority) {
            a_task->SetPriority(priority);
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

// Renews the priority of every reference that waits. The updater never asks to stop, so its answer is not looked at.
BSContainer::ForEachResult ModelLoaderQueue::Function1998c0(const PriorityUpdater& a_updater)
{
    typedef BSTHashMap<ObjectRefHandle, NiPointer<QueuedReference>> QueueMap;

    QueueMap::ConstIterator       it = QueueMap::BeginImpl(*this);
    const QueueMap::ConstIterator last = QueueMap::EndImpl(*this);
    for (; it != last; ++it) {
        a_updater(it.pCurr->GetKey(), it.pCurr->Value);
    }
    return BSContainer::ForEachResult::kContinue;
}
