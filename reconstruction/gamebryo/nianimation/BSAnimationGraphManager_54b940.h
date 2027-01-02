// Source exposure: mixed (community headers; the pinned image listing; through the included headers: the executable's run-time type information, sibling sources, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the constructor of the lock guard is that of a merged unit, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLockGuard::BSSpinLockGuard from the merged bscore/BSSpinLockGuard_199fa0.cpp, which adapts CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// BSAnimationGraphManager, graphs, updateLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSAnimationGraphManager::Function54b940, a_visitor: GUESS(low); as the caller's header skyrim_shared/forms/BGSFootIkRaycastInterfaceDB_54a9f0.h declares it
// BSAnimationGraphManager::VisitGraphs9723f0, kMemoryContext3A, a_lock, unk10, unk58: GUESS(low)
// AutoMemContext, BSSpinLock, BSSpinLockGuard, BSTSmallArray, BSTSmartPointer, BSIntrusiveRefCounted, BSTEventSink, BShkbAnimationGraph, Obj17b0700, ReadRaycastRef54a9f0, BSContainer::ForEachResult: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTSmallArray_7dd8c0.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h"
#include "skyrim_shared/forms/GraphMap54a2a0.h"
#include "unmapped/support/Obj17b0700.h"

// Takes the lock for the length of a scope. The included header only declares this constructor. Its body stands here because
// the compared function relies on what this call leaves alone, which the body shows and the declaration does not.
// noexcept: as in the included header; taking a spin lock only spins and yields, so it cannot throw
// noinline: own body at 0x199fa0, compared in bscore/BSSpinLockGuard_199fa0.cpp; the image calls it out of line
__declspec(noinline) inline BSSpinLockGuard::BSSpinLockGuard(BSSpinLock& a_lock) noexcept : _lock(&a_lock)
{
    _lock->Lock();
}

// The animation graphs of one object. Declared again: the merged BSAnimationGraphManager_7dd8c0.h has a lock guard of its
// own that takes the lock in place, and the caller's header only names the class.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    // The allocation context for work on the graphs.
    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    void Function54b940(const ReadRaycastRef54a9f0& a_visitor);  // compared: 0x54b940

    // Shows the graphs to a function, one after the other, until it asks to stop. skyrim/interface/RaceSexMenu_96bcf0.h declares it for a view of its own.
    void VisitGraphs9723f0(BSContainer::ForEachResult (*a_visitor)(BSTSmartPointer<BShkbAnimationGraph>*));  // compared: 0x9723f0

    std::uint64_t                                       unk10[6];    // 10
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;      // 40
    std::uint64_t                                       unk58[9];    // 58
    BSSpinLock                                          updateLock;  // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");
