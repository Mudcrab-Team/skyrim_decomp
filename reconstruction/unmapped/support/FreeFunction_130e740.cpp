// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x130e740 Function130e740
// CI hash: 0x130e740 ?Function130e740@@YAXPEAUOwner130e740@@@Z
#include "FreeFunction_130e740.h"

// Forward the call to the member object embedded at 0x08.
void Function130e740(Owner130e740* a_owner)
{
    a_owner->unk08.Function130d230();
}
