// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9f1be0 Guarded9f1be0::Function9f1be0
// CI hash: 0x9f1be0 ?Function9f1be0@Guarded9f1be0@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "Guarded9f1be0.h"

bool Guarded9f1be0::Function9f1be0(void* a_arg)
{
    bool locked = false;
    while (!locked) {
        locked = TryLock();
    }
    // full memory barrier: the call sees every write made before the lock was taken
    _mm_mfence();
    bool result = Slot05(a_arg);
    // full memory barrier: the call's writes are visible before the lock is released
    _mm_mfence();
    Unlock();
    return result;
}
