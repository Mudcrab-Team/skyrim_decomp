// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d0230 MovementAgentPathFollowerStandard::Function11d0230
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_11d0230.h"

// Configures the path follower state with the current speed and switches the agent to mode 0xD.
void MovementAgentPathFollowerStandard::Function11d0230(void* a_context)
{
    const float speed = speed154;
    speedD8 = speed;
    state.Function1245e50(a_context, speed, speed158, speed, &payloadD0);
    state148 = &state;
    mode118 = 0xD;
}
