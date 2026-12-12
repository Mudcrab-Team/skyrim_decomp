// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d02a0 MovementAgentPathFollowerStandard::Function11d02a0
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_11d02a0.h"

// Configures the keep-last-direction state with the current value and switches the agent to mode 0xA.
void MovementAgentPathFollowerStandard::Function11d02a0(void* a_context)
{
    state.Function1246b70(a_context, direction, Function11d1bb0(), &payloadE0);
    state148 = &state;
    mode118 = 0xA;
}
