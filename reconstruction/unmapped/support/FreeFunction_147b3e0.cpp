// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x147b3e0 Function147b3e0
// Adapted bodies: none
// Function147b3e0, Inner_147b3e0, Outer_147b3e0, flag_1d0, flag_1d2, inner_00: GUESS(low) STANDIN
#include "FreeFunction_147b3e0.h"

// Returns true if the inner object is null or either state flag is non-zero.
bool Function147b3e0(Outer_147b3e0* const* a_handle)
{
    const Inner_147b3e0* const inner = (*a_handle)->inner_00;
    if (inner == nullptr || inner->flag_1d2 != 0u || inner->flag_1d0 != 0u) {
        return true;
    }
    return false;
}
