// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14cabc0 Guarded14cabc0::Function14cabc0
// CI hash: 0x14cabc0 ?Function14cabc0@Guarded14cabc0@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "Guarded14cabc0.h"

bool Guarded14cabc0::Function14cabc0(void* a_arg)
{
    bool locked = false;
    while (!locked) {
        locked = TryLock();
    }
    // full memory barrier: the call sees every write made before the lock was taken
    _mm_mfence();
    bool result = Slot06(a_arg);
    // full memory barrier: the call's writes are visible before the lock is released
    _mm_mfence();
    Unlock();
    return result;
}
