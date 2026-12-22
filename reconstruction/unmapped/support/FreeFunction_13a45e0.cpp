// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a45e0 Function13a45e0
// CI hash: 0x13a45e0 ?Function13a45e0@@YAXPEAUOwner13a45e0@@$$QEAVHandle13a45e0@@@Z
// Adapted bodies: none
#include "FreeFunction_13a45e0.h"

void Function13a45e0(Owner13a45e0* a_self, Handle13a45e0&& a_handle)
{
    a_self->handle = std::move(a_handle);
    a_self->changed = true;
}
