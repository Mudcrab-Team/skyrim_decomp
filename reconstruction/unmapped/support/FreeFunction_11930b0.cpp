// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x11930b0 Function11930b0
// CI hash: 0x11930b0 ?Function11930b0@@YAXPEAUOwner11930b0@@@Z
#include "FreeFunction_11930b0.h"

// Forward the call to the object the owner points to at 0x08.
void Function11930b0(Owner11930b0* a_owner)
{
    a_owner->unk08->Function11a4e70();
}
