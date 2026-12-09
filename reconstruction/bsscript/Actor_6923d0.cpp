// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6923d0 Actor::GetJogSpeed
// Adapted bodies: none
#include "Actor_6923d0.h"

// Without cached values, calculates the actor's jog speed; returns the cached jog speed when its flag is set, otherwise calculates and caches it.
float AIProcess::GetCachedJogSpeed(const Actor* actor) const
{
    if (!cachedValues) {
        return actor->CalculateJogSpeed();
    }
    if (!cachedValues->IsJogSpeedStale()) {
        return cachedValues->cachedJogSpeed;
    }
    return actor->CalculateCachedJogSpeed();
}

// Returns the current process's cached jog speed, or calculates it when there is no process.
float Actor::GetJogSpeed() const
{
    if (currentProcess) {
        return currentProcess->GetCachedJogSpeed(this);
    }
    return CalculateJogSpeed();
}
