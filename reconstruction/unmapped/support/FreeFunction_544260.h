// Source exposure: mixed (the pinned image listing; names of the sibling decompilation, community declarations and other sources through gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h, labelled there; unmapped/support/FreeFunction_543cd0.h, labelled there).
// Code origin: adapted from the merged VisitGraphs_5dac30 in unmapped/support/FreeFunction_5dac30.cpp; the functor and its call are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Visit_544260 follows VisitGraphs_5dac30 of the merged unmapped/support/FreeFunction_5dac30.cpp
// Visit_544260, a_source, a_visitor: GUESS(low); as in unmapped/support/FreeFunction_543cd0.h, whose accepted function calls this one; for another caller, unmapped/support/Obj543eb0.h declares it under the stand-in name Callee544260
// Visitor_543cd0: from unmapped/support/FreeFunction_543cd0.h, labelled there
// AutoMemContext, BSAnimationGraphManager, BSContainer, BSSpinLockGuard, ForEachResult, QSize, graphs, kContinue, kMemoryContext3A, updateLock: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h"
#include "unmapped/support/FreeFunction_543cd0.h"

// Shows the animation graphs of a manager to a visitor, one after another, until the visitor asks to stop. a_source is the
// manager; it has no type here because the accepted caller declares it so.
void Visit_544260(void* a_source, Visitor_543cd0* a_visitor);  // compared: 0x544260
