// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cd650 Allocator13cd650::DestroyRange13cd650
// CI hash: 0x13cd650 ?DestroyRange13cd650@Allocator13cd650@@QEAAXPEAUElement13cd650@@0@Z
// Adapted bodies: none.
#include "Allocator13cd650.h"

void Allocator13cd650::DestroyRange13cd650(Element13cd650* a_first, Element13cd650* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
