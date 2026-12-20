// Source exposure: binary-analysis (the pinned image listing: member offset and jump target only).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xe70040 Functione70040
// CI hash: 0xe70040 ?Functione70040@@YAXPEAUOwnere70040@@@Z
#include "FreeFunction_e70040.h"

// Forward the call to the object the owner points to at 0x08.
void Functione70040(Ownere70040* a_owner)
{
    a_owner->unk08->Functione6e460();
}
