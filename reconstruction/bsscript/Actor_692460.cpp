// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x692460 Actor::GetFastWalkSpeed
// Adapted bodies: none
#include "Actor_692460.h"

// Without cached values, calculates the actor's fastWalk speed; returns the cached fastWalk speed when its flag is set, otherwise calculates and caches it.
float AIProcess::GetCachedFastWalkSpeed(const Actor* actor) const
{
    if (!cachedValues) {
        return actor->CalculateFastWalkSpeed();
    }
    if (!cachedValues->IsFastWalkSpeedStale()) {
        return cachedValues->cachedFastWalkSpeed;
    }
    return actor->CalculateCachedFastWalkSpeed();
}

// Returns the current process's cached fastWalk speed, or calculates it when there is no process.
float Actor::GetFastWalkSpeed() const
{
    if (currentProcess) {
        return currentProcess->GetCachedFastWalkSpeed(this);
    }
    return CalculateFastWalkSpeed();
}
