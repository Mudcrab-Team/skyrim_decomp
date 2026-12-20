// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x11ce470 (reconstruction/skyrim/ai/movement/IMovementQueryPathFollowing_11ce470.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerVirtual: EXE_RTTI; both functions stand in its virtual table, in slots 2 and 3
// IsInState3, IsInState1, Unk_01, lock, state, unk08: GUESS(low)
// guard: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSReadWriteLock.h"

// A path follower agent; what the state values mean is not known.
class MovementAgentPathFollowerVirtual
{
public:
    virtual ~MovementAgentPathFollowerVirtual();
    virtual void Unk_01();
    virtual bool IsInState3();  // 02
    virtual bool IsInState1();  // 03

    std::uint64_t   unk08;  // 08
    BSReadWriteLock lock;   // 10
    std::uint32_t   state;  // 18
};
