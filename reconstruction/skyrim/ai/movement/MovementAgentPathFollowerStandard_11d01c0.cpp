// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d01c0 MovementAgentPathFollowerStandard::Function11d01c0
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_11d01c0.h"

// Configures the path follower state with the current speed and switches the agent to mode 0xD.
void MovementAgentPathFollowerStandard::Function11d01c0(void* a_context)
{
    const float speed = speed154;
    speedC8 = speed;
    state.Function1245e50(a_context, speed, speed158, speed, &payloadC0);
    state148 = &state;
    mode118 = 0xD;
}
