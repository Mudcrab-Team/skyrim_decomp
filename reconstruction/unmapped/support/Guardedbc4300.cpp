// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbc4300 Guardedbc4300::Functionbc4300
// CI hash: 0xbc4300 ?Functionbc4300@Guardedbc4300@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "Guardedbc4300.h"

bool Guardedbc4300::Functionbc4300(void* a_arg)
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
