// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1402840 Allocator1402840::DestroyRange1402840
// CI hash: 0x1402840 ?DestroyRange1402840@Allocator1402840@@QEAAXPEAUElement1402840@@0@Z
// Adapted bodies: none.
#include "Allocator1402840.h"

void Allocator1402840::DestroyRange1402840(Element1402840* a_first, Element1402840* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
