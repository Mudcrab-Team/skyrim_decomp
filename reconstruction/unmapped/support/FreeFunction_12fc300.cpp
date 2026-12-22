// Source exposure: mixed (function names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fc300 Function12fc300
// CI hash: 0x12fc300 ?Function12fc300@@YAXPEAVObject12fc300@@@Z
// Adapted bodies: none
#include "FreeFunction_12fc300.h"

// Runs Function1382d40 on the object while holding the object's lock.
void Function12fc300(Object12fc300* a_object)
{
    LockGuard_12f9b10 guard(&a_object->lock);
    Function1382d40(a_object);
}
