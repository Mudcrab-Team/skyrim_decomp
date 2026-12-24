// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12fecc0 Function12fecc0
// CI hash: 0x12fecc0 ?Function12fecc0@@YAXPEAUState12fecc0@@@Z
// Adapted bodies: Function12fecc0 follows Function12feeb0 (unmapped/support/FreeFunction_12feeb0.cpp), with another state type, key and final phase and one more call.
#include "FreeFunction_12fecc0.h"

// Processes an inactive channel, then moves on to phase five when ready.
void Function12fecc0(State12fecc0* a_state)
{
    if (!Active_12feeb0(Channel_12feeb0, 0)) {
        if (Enabled_12feeb0() && Count_12feeb0(Channel_12feeb0) <= 0) {
            Begin_12feeb0(0, Key12fecc0);
        }
        if (Try_12feeb0(0, Channel_12feeb0)) {
            End_12feeb0(0, Key12fecc0);
        }
    }
    Update12fecc0(a_state);
    if (a_state->check.table->ready(&a_state->check)) {
        a_state->phase = 5;
        Next12fecc0(a_state);
    }
}
