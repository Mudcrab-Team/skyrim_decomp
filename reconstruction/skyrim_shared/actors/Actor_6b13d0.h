// Source exposure: mixed (community headers; the pinned image listing; the included skyrim_shared/actors/Actor_6b1ab0.h and unmapped/support/FixedStrings_153a00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SIT_SLEEP_STATE, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6b13d0, g_animationQueryEnabled6b13d0, result, graph, manager, found, context, lock, active, target, ReadGraphBool, a_graph, a_name, a_out: GUESS(low)
// Actor, BShkbAnimationGraph, BSAnimationGraphManager, GetGraphVariableBool, updateLock, activeGraph, graphs: from skyrim_shared/actors/Actor_6b1ab0.h, labelled there
// actorState1, sitSleepState: from skyrim_shared/actors/ActorState_785fe0.h, labelled there
// BSTSmartPointer, BSSpinLockGuard, AutoMemContext: from bscore/BSTSmartPointer_739a40.h, bscore/BSSpinLockGuard_199fa0.h, bscore/AutoMemContext.h, labelled there
// IAnimationGraphManagerHolder, kMemoryContext3A, GetAnimationGraphManagerImpl: from gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h, labelled there
// FixedStrings, GetSingleton, bIsSynced, bSpeedSynced, bDisableInterp: from unmapped/support/FixedStrings_153a00.h, labelled there
#pragma once

#include "Actor_6b1ab0.h"
#include "unmapped/support/FixedStrings_153a00.h"

// What an actor is doing with furniture. Only the value that is tested for is named.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

// Turns the query of the graph variables on.
extern bool g_animationQueryEnabled6b13d0;
