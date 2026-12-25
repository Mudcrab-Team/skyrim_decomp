// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f8520 Guarded11f8520::Function11f8520
// CI hash: 0x11f8520 ?Function11f8520@Guarded11f8520@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "Guarded11f8520.h"

bool Guarded11f8520::Function11f8520(void* a_arg)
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
