// Source exposure: mixed (the pinned image listing: member offset and jump target; a CrashLogger PDB name).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x12ed9b0 Function12ed9b0
// CI hash: 0x12ed9b0 ?Function12ed9b0@@YAXPEAUOwner12ed9b0@@@Z
#include "FreeFunction_12ed9b0.h"

// Release the critical section embedded at 0x08.
void Function12ed9b0(Owner12ed9b0* a_owner)
{
    DeleteCriticalSection(&a_owner->criticalSection);
}
