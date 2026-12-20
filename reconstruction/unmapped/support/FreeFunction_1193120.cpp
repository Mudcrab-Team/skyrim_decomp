// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1193120 Function1193120
// CI hash: 0x1193120 ?Function1193120@@YAXPEAUOwner1193120@@@Z
#include "FreeFunction_1193120.h"

// Forward the call to the object the owner points to at 0x08.
void Function1193120(Owner1193120* a_owner)
{
    a_owner->unk08->Function11a4ff0();
}
