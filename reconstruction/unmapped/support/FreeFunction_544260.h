// Source exposure: mixed (the pinned image listing; names of the sibling decompilation, community declarations and other sources through gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h, labelled there; unmapped/support/FreeFunction_543cd0.h, labelled there).
// Code origin: adapted from the merged VisitGraphs_5dac30 in unmapped/support/FreeFunction_5dac30.cpp; the functor and its call are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Visit_544260 follows VisitGraphs_5dac30 of the merged unmapped/support/FreeFunction_5dac30.cpp
// Visit_544260, a_source, a_visitor: GUESS(low); as in unmapped/support/FreeFunction_543cd0.h, whose function calls this one
// Visitor_543cd0: from unmapped/support/FreeFunction_543cd0.h, labelled there
// AutoMemContext, BSAnimationGraphManager, BSContainer, BSSpinLockGuard, ForEachResult, QSize, graphs, kContinue, kMemoryContext3A, updateLock: from gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h"
#include "unmapped/support/FreeFunction_543cd0.h"

// Shows the animation graphs of a manager to a visitor, one after another, until the visitor asks to stop.
void Visit_544260(const BSAnimationGraphManager* a_source, Visitor_543cd0* a_visitor);  // compared: 0x544260
