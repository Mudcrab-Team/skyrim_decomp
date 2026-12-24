// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1396780 Function1396780
// Adapted bodies: none
// Function1396780, StateFlags_1396780, flag_48, flag_49: GUESS(low) STANDIN
#include "FreeFunction_1396780.h"

// Returns true when flag_49 is set and flag_48 is clear.
bool Function1396780(const StateFlags_1396780* a_state)
{
    return a_state->flag_49 != 0u && a_state->flag_48 == 0u;
}
