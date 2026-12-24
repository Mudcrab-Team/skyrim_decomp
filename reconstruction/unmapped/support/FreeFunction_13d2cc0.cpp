// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x13d2cc0 Function13d2cc0
// Adapted bodies: none
// Function13d2cc0, State_13d2cc0, f00, f08, f10, f18, f20, f28, f30, f38: GUESS(low) STANDIN
#include "FreeFunction_13d2cc0.h"

// Zero-initializes the state fields and syncs f20 from f18.
State_13d2cc0* Function13d2cc0(State_13d2cc0* a_state)
{
    a_state->f00 = 0u;
    a_state->f08 = 0u;
    a_state->f10 = 0u;
    a_state->f18 = 0u;
    a_state->f20 = 0u;
    a_state->f28 = 0u;
    a_state->f30 = 0u;
    a_state->f38 = 0u;
    a_state->f20 = a_state->f18;
    return a_state;
}
