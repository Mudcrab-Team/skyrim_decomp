// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fc0e0 Function12fc0e0
// CI hash: 0x12fc0e0 ?Function12fc0e0@@YAXPEAVObject12fc0e0@@@Z
// Adapted bodies: none
#include "FreeFunction_12fc0e0.h"

// Runs Function1382c70 on the object while holding the object's lock.
void Function12fc0e0(Object12fc0e0* a_object)
{
    LockGuard_12f9b10 guard(&a_object->lock);
    Function1382c70(a_object);
}
