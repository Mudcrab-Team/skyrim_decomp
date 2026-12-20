// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x11ce470 (reconstruction/skyrim/ai/movement/IMovementQueryPathFollowing_11ce470.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x122a3a0 MovementAgentPathFollowerVirtual::IsInState3
// CI hash: 0x122a3a0 ?IsInState3@MovementAgentPathFollowerVirtual@@UEAA_NXZ
// 0x122a3f0 MovementAgentPathFollowerVirtual::IsInState1
// CI hash: 0x122a3f0 ?IsInState1@MovementAgentPathFollowerVirtual@@UEAA_NXZ
// Adapted bodies: none.
#include "MovementAgentPathFollowerVirtual_122a3a0.h"

// Tells whether the state is 3, read under the lock.
bool MovementAgentPathFollowerVirtual::IsInState3()
{
    BSReadLockGuard guard(lock);
    return state == 3;
}

// Tells whether the state is 1, read under the lock.
bool MovementAgentPathFollowerVirtual::IsInState1()
{
    BSReadLockGuard guard(lock);
    return state == 1;
}
