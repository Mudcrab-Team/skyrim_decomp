// Source exposure: mixed (community headers; the pinned image listing; through the included header: the executable's run-time type information, sibling sources, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9723f0 BSAnimationGraphManager::VisitGraphs9723f0
// Adapted bodies: none
#include "BSAnimationGraphManager_9723f0.h"

// Shows the graphs to a function, one after the other, until it asks to stop. The lock is held for the whole walk.
void BSAnimationGraphManager::VisitGraphs9723f0(BSContainer::ForEachResult (*a_visitor)(BSTSmartPointer<BShkbAnimationGraph>*))
{
    AutoMemContext             context(kMemoryContext3A);
    BSSpinLockGuard            lock(updateLock);
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    for (std::uint32_t i = 0; i < graphs.QSize() && result == BSContainer::ForEachResult::kContinue; ++i) {
        result = a_visitor(&graphs[i]);
    }
}
