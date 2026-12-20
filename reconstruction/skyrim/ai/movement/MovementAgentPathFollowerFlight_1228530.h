// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x11ce470 (reconstruction/skyrim/ai/movement/IMovementQueryPathFollowing_11ce470.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerFlight: EXE_RTTI; the function stands in its virtual table, in slot 3
// IsInState1, Unk_01, Unk_02, lock, state, unk08, unk14: GUESS(low)
// guard: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSReadWriteLock.h"

// A path follower that flies.
class MovementAgentPathFollowerFlight
{
public:
    virtual ~MovementAgentPathFollowerFlight();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual bool IsInState1();  // 03

    std::uint64_t   unk08;        // 08
    std::uint32_t   state;        // 10
    std::uint8_t    unk14[0x64];  // 14
    BSReadWriteLock lock;         // 78
};
