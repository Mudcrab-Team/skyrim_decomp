// Source exposure: binary-analysis (the pinned image listing); no external implementation reused.
// Code origin: original reconstruction written from the pinned image listing; same shape as the
// project's matched unit VirtualTail14224a0 (CC0-1.0), checked against this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// VirtualTail1486c40, Dispatch, Invoke, object: GUESS(low) STANDIN
// guess: original owner, signature and slot meaning unknown; erased dispatch interface with one
// declared first slot. Only Dispatch is compared; no class layout or runtime behaviour claim.
// 0x1486c40 VirtualTail1486c40::Dispatch
// CI hash: 0x1486c40 ?Dispatch@VirtualTail1486c40@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "VirtualTail1486c40.h"

// Calls the object's first virtual with zero when the object is present.
void VirtualTail1486c40::Dispatch(VirtualTail1486c40* object)
{
    if (object) {
        object->Invoke(0);
    }
}
