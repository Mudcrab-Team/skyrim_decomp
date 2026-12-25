// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9f7670 Guarded9f7670::Function9f7670
// CI hash: 0x9f7670 ?Function9f7670@Guarded9f7670@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "Guarded9f7670.h"

bool Guarded9f7670::Function9f7670(void* a_arg)
{
    bool result = false;
    bool locked = TryLock();
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = Slot06(a_arg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        Unlock();
    }
    return result;
}
