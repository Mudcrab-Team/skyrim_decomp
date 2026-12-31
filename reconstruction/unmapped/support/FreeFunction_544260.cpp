// Source exposure: mixed (the pinned image listing; names of the sibling decompilation, community declarations and other sources through gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h, labelled there; unmapped/support/FreeFunction_543cd0.h, labelled there).
// Code origin: adapted from the merged VisitGraphs_5dac30 in unmapped/support/FreeFunction_5dac30.cpp; the functor and its call are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Visit_544260 follows VisitGraphs_5dac30 of the merged unmapped/support/FreeFunction_5dac30.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x544260 Visit_544260
// CI hash: 0x544260 ?Visit_544260@@YAXPEAXPEAUVisitor_543cd0@@@Z
// manager, context, lock, result, i: GUESS(low)
#include "FreeFunction_544260.h"

// Shows the animation graphs of a manager to a visitor, one after another, until the visitor asks to stop. a_source is the
// manager; it has no type here because the accepted caller declares it so.
void Visit_544260(void* a_source, Visitor_543cd0* a_visitor)
{
    const auto* const          manager = static_cast<const BSAnimationGraphManager*>(a_source);
    AutoMemContext             context(BSAnimationGraphManager::kMemoryContext3A);
    BSSpinLockGuard            lock(manager->updateLock);
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    for (std::uint32_t i = 0; i < manager->graphs.QSize() && result == BSContainer::ForEachResult::kContinue; ++i) {
        result = (*a_visitor)(manager->graphs[i]);
    }
}
