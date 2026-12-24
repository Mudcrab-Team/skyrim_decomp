// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Changed since the first merge: the self-assignment check moved into the array assignment it belongs to.
// 0xe92990 Functione92990
// CI hash: 0xe92990 ?Functione92990@@YAXPEAUOwnere92990@@@Z
// Adapted bodies: none.
#include "FreeFunction_e92990.h"

// Copy the item pointers and restore both sets of indices to identity order.
void Functione92990(Ownere92990* owner)
{
    owner->copy = owner->source;

    for (unsigned i = 0; i < owner->source.size; ++i) {
        owner->source.data[i]->index = i;
        owner->indices[i] = i;
    }
}
