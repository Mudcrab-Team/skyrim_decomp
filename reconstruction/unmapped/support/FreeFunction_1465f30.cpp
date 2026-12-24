// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1465f30 Function1465f30
// CI hash: 0x1465f30 ?Function1465f30@@YA_NPEAUState1465f30@@@Z
// Adapted bodies: Function1465f30 follows Function1483e60 (unmapped/support/FreeFunction_1483e60.cpp), with a third slot test.
#include "FreeFunction_1465f30.h"

// Checks readiness under the lock, then requires the three slots to be empty.
bool Function1465f30(State1465f30* a_state)
{
    bool ready;
    {
        Guard_1483e60 guard(&a_state->lock);
        ready = Check1465f30(a_state);
    }
    return ready && !a_state->unk2280 && !a_state->unk2260 && !a_state->unk2248;
}
