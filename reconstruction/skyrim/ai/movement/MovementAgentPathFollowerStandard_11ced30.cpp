// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layout; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ced30 MovementAgentPathFollowerStandard_11ced30::GetStep
// CI hash: 0x11ced30 ?GetStep@MovementAgentPathFollowerStandard_11ced30@@UEAA_NAEBUNiPoint3@@AEAMAEAU2@PEAX@Z
// Adapted bodies: none.
// guard, accepted, flat, delta, position, parameter, target: GUESS(low)
#include "MovementAgentPathFollowerStandard_11ced30.h"

// Finds the next point to head for along the path, and answers whether Function1246250 accepts the way there.
// The height difference is left out when the actor's state answers zero in its last slot.
bool MovementAgentPathFollowerStandard_11ced30::GetStep(const NiPoint3& a_position, float& a_parameter, NiPoint3& a_target, void* a_extra)
{
    BSReadLockGuard guard(lock);
    bool accepted;
    if ((state - 1 <= 7 || state == 13) && solution && solution->currentPathingNodes._size) {
        a_parameter = unk100;
        const bool flat = reinterpret_cast<IMovementState_11ced30*>(movementState)->Slot11() == 0;
        const std::uint64_t position = reinterpret_cast<std::uint64_t>(&a_position);
        const std::uint64_t parameter = reinterpret_cast<std::uint64_t>(&a_parameter);
        const std::uint64_t target = reinterpret_cast<std::uint64_t>(&a_target);
        if (flat) {
            reinterpret_cast<Obj11d9050*>(solution)->Function11d9050(position, unk100, parameter, target);
        } else {
            reinterpret_cast<Obj11d9020*>(solution)->Function11d9020(position, unk100, parameter, target);
        }
        NiPoint3 delta;
        delta.x = a_target.x - a_position.x;
        delta.y = a_target.y - a_position.y;
        delta.z = a_target.z - a_position.z;
        if (flat) {
            delta.z = 0.0f;
        }
        accepted = Function1246250(solution, delta, a_parameter, a_target, a_extra);
    } else {
        accepted = false;
    }
    return accepted;
}
