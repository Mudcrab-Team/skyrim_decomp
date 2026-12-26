// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from the merged unit bsscript/ErrorLogger_149a490.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x701cf0 ActorProcess::Function701cf0
// CI hash: 0x701cf0 ?Function701cf0@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: the lock guard, from bsscript/ErrorLogger_149a490.h
#include "ActorProcess_701cf0.h"

// Goes through both equipped objects while the process data is locked, then updates the actor if there was anything to do.
void ActorProcess::Function701cf0(Actor* a_actor)
{
    bool updated = false;
    if (middleHigh) {
        {
            const BSSpinLockGuard_199fa0 guard(middleHigh->unk1E8);
            if (middleHigh->unk1B8->unk38 != 0) {
                GetEquippedLeftHand()->Function1d74a0();
                Function6eb4b0()->Function1d74a0();
                updated = true;
            }
        }
        if (updated) {
            Function6f2c20(a_actor, a_actor->actorState2.weaponState >= Actor::ActorState2::kDrawn);
        }
    }
}
