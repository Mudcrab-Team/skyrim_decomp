// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1305aa0 Function1305aa0
// CI hash: 0x1305aa0 ?Function1305aa0@@YAXPEAUOwner1305aa0@@@Z
#include "FreeFunction_1305aa0.h"

// Forward the call to the member object embedded at 0x08.
void Function1305aa0(Owner1305aa0* a_owner)
{
    a_owner->unk08.Function13041c0();
}
