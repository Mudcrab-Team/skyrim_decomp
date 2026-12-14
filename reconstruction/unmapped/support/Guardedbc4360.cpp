// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbc4360 Guardedbc4360::Functionbc4360
// CI hash: 0xbc4360 ?Functionbc4360@Guardedbc4360@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "Guardedbc4360.h"

bool Guardedbc4360::Functionbc4360(void* a_arg)
{
    bool result = false;
    bool locked = TryLock();
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = Slot05(a_arg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        Unlock();
    }
    return result;
}
