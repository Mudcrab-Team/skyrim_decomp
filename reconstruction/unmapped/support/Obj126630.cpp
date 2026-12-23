// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126630 Obj126630::Function126630
// CI hash: 0x126630 ?Function126630@Obj126630@@QEAAJJJ@Z
// Adapted bodies: none.
#include "Obj126630.h"

// Replaces the stored value atomically if it has the expected one; returns the old one.
long Obj126630::Function126630(long a_expected, long a_value)
{
    // The exchange is one atomic step.
    return _InterlockedCompareExchange(&unk00, a_value, a_expected);
}
