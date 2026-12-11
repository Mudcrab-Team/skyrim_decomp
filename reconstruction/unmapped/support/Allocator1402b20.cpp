// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1402b20 Allocator1402b20::DestroyRange1402b20
// CI hash: 0x1402b20 ?DestroyRange1402b20@Allocator1402b20@@QEAAXPEAUElement1402b20@@0@Z
// Adapted bodies: none.
#include "Allocator1402b20.h"

void Allocator1402b20::DestroyRange1402b20(Element1402b20* a_first, Element1402b20* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
