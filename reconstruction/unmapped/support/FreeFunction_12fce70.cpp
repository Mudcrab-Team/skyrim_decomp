// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12fce70 Function12fce70
// Adapted bodies: none
// Function12fce70, GlobalState_12fce70, flag_1a52, flag_1a54, g_state_3356608: GUESS(low) STANDIN
#include "FreeFunction_12fce70.h"

// Returns true when the global state exists, flag_1a52 is set, and flag_1a54 is clear.
bool Function12fce70()
{
    const GlobalState_12fce70* const state = g_state_3356608;
    if (state == nullptr) {
        return false;
    }
    return state->flag_1a52 != 0u && state->flag_1a54 == 0u;
}
