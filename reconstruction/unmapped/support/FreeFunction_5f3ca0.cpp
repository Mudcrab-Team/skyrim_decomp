// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5f3ca0 Function5f3ca0
// Adapted bodies: none
#include "FreeFunction_5f3ca0.h"

// Releases field80 and locks at lock50 and lock18, then clears g_state32049c0.
void Function5f3ca0(State_5f3ca0* a_state)
{
    Function10d6a0(a_state->field80);
    g_fn17c8248(a_state->lock50);
    g_fn17c8248(a_state->lock18);
    g_state32049c0 = nullptr;
}
