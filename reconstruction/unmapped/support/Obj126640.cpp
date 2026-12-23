// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126640 Obj126640::Function126640
// CI hash: 0x126640 ?Function126640@Obj126640@@QEAAJJ@Z
// Adapted bodies: none.
#include "Obj126640.h"

// Sets bits atomically and returns the old value.
long Obj126640::Function126640(long a_bits)
{
    long old;
    do {
        old = unk00;
        // Another thread may have changed the value in between.
    } while (_InterlockedCompareExchange(&unk00, old | a_bits, old) != old);
    return old;
}
