// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c33d0 Allocator13c33d0::DestroyRange13c33d0
// CI hash: 0x13c33d0 ?DestroyRange13c33d0@Allocator13c33d0@@QEAAXPEAUElement13c33d0@@0@Z
// Adapted bodies: none.
#include "Allocator13c33d0.h"

void Allocator13c33d0::DestroyRange13c33d0(Element13c33d0* a_first, Element13c33d0* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
