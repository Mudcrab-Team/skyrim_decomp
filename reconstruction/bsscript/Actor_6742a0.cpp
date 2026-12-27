// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Movement::MaxSpeeds layout follows Character_685cd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6742a0 Actor::IsRunning
// Adapted bodies: none
#include "Actor_6742a0.h"

// Returns true when the actor's current speed meets or exceeds the biased midpoint between forward walk and run speeds.
bool Actor::IsRunning()
{
    MovementSpeedInterface* speedIface =
        movementController ? movementController->QueryInterface(g_speedInterfaceName3350af0) : nullptr;

    Movement::MaxSpeeds maxSpeeds;
    if (!speedIface) {
        return false;
    }

    if (!movementState.GetMaxSpeeds(maxSpeeds)) {
        return false;
    }

    const float t = (g_runSpeedBias20a03e8 + 1.0f) * 0.5f;
    const float walkSpeed = maxSpeeds.speeds[Movement::SPEED_DIRECTIONS::kForward][Movement::MaxSpeeds::kWalk];
    const float runSpeed = maxSpeeds.speeds[Movement::SPEED_DIRECTIONS::kForward][Movement::MaxSpeeds::kRun];
    const float threshold = walkSpeed * (1.0f - t) + runSpeed * t;
    return speedIface->GetSpeed() >= threshold;
}
