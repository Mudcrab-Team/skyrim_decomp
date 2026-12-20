// Source exposure: binary-analysis (the pinned image listing); no external implementation reused.
// Code origin: original reconstruction written from the pinned image listing; same shape as the
// project's matched unit VirtualTail14224a0 (CC0-1.0), checked against this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// VirtualTail1434940, Dispatch, Invoke, object: GUESS(low) STANDIN
// guess: original owner, signature and slot meaning unknown; erased dispatch interface with one
// declared first slot. Only Dispatch is compared; no class layout or runtime behaviour claim.
#pragma once

class VirtualTail1434940
{
public:
    virtual void Invoke(unsigned int);
    static void Dispatch(VirtualTail1434940* object);
};
