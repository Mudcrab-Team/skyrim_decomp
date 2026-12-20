// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x11932a0 Function11932a0
// CI hash: 0x11932a0 ?Function11932a0@@YAXPEAUOwner11932a0@@@Z
#include "FreeFunction_11932a0.h"

// Forward the call to the object the owner points to at 0x08.
void Function11932a0(Owner11932a0* a_owner)
{
    a_owner->unk08->Function11a5080();
}
