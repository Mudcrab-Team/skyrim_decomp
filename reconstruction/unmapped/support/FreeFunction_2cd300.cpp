// Source exposure: mixed (CrashLogger PDB names via the included header; the pinned image listing).
// Code origin: original; written from the pinned image listing, calling the matched unit at 0x2d67d0
// SPDX-License-Identifier: CC0-1.0
// 0x2cd300 Function2cd300
// CI hash: 0x2cd300 ?Function2cd300@@YAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "FreeFunction_2cd300.h"

// guess: runs the particle refresh of the matched helper over a non-null object tree; null is ignored.
void Function2cd300(NiAVObject* a_object)
{
    if (a_object) {
        NiAVObject::RefreshParticlesInTree(a_object);
    }
}
