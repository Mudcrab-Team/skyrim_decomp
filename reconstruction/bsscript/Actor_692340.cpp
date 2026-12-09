// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x692340 Actor::GetRunSpeed
// Adapted bodies: none
#include "Actor_692340.h"

// Without cached values, calculates the actor's run speed; returns the cached run speed when its flag is set, otherwise calculates and caches it.
float AIProcess::GetCachedRunSpeed(const Actor* actor) const
{
    if (!cachedValues) {
        return actor->CalculateRunSpeed();
    }
    if (!cachedValues->IsRunSpeedStale()) {
        return cachedValues->cachedRunSpeed;
    }
    return actor->CalculateCachedRunSpeed();
}

// Returns the current process's cached run speed, or calculates it when there is no process.
float Actor::GetRunSpeed() const
{
    if (currentProcess) {
        return currentProcess->GetCachedRunSpeed(this);
    }
    return CalculateRunSpeed();
}
