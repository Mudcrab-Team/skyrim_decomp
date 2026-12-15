// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8fc6b0 PlayerCameraTransitionState::dtor_deleting
// Adapted bodies: none
#include "PlayerCameraTransitionState_8fc6b0.h"

// Releases both ref-counted members, reseats the vtable pointer and
// frees this object when the deleting flag requests it.
PlayerCameraTransitionState* PlayerCameraTransitionState::Function8fc6b0(unsigned int a_deleting)
{
    RefCounted* held30 = member30;
    if (held30) {
        // _InterlockedExchangeAdd performs the atomic shared-count decrement.
        long previous = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&held30->refCount), -1);
        if (previous == 1) {
            held30->Release(1);
        }
    }
    RefCounted* held28 = member28;
    if (held28) {
        // _InterlockedExchangeAdd performs the atomic shared-count decrement.
        long previous = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&held28->refCount), -1);
        if (previous == 1) {
            held28->Release(static_cast<int>(previous));
        }
    }
    vptr = &g_vtable1806460;
    if ((a_deleting & 1u) != 0) {
        Function15a743c(this, sizeof(PlayerCameraTransitionState));
    }
    return this;
}
