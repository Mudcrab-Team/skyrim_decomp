// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x130e750 Function130e750
// CI hash: 0x130e750 ?Function130e750@@YAXPEAUOwner130e750@@@Z
#include "FreeFunction_130e750.h"

// Forward the call to the member object embedded at 0x08.
void Function130e750(Owner130e750* a_owner)
{
    a_owner->unk08.Function130d620();
}
