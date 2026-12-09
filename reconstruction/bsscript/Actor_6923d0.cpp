// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6923d0 Actor::GetJogSpeed
// Adapted bodies: none
#include "Actor_6923d0.h"

// Returns the current process's cached jog speed, or calculates it when there is no process.
float Actor::GetJogSpeed() const
{
    if (currentProcess) {
        return currentProcess->GetCachedJogSpeed(this);
    }
    return CalculateJogSpeed();
}
