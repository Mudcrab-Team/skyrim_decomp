// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1455980 Allocator1455980::DestroyRange1455980
// CI hash: 0x1455980 ?DestroyRange1455980@Allocator1455980@@QEAAXPEAUElement1455980@@0@Z
// Adapted bodies: none.
#include "Allocator1455980.h"

void Allocator1455980::DestroyRange1455980(Element1455980* a_first, Element1455980* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
