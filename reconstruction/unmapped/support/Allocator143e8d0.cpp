// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143e8d0 Allocator143e8d0::DestroyRange143e8d0
// CI hash: 0x143e8d0 ?DestroyRange143e8d0@Allocator143e8d0@@QEAAXPEAUElement143e8d0@@0@Z
// Adapted bodies: none.
#include "Allocator143e8d0.h"

void Allocator143e8d0::DestroyRange143e8d0(Element143e8d0* a_first, Element143e8d0* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
