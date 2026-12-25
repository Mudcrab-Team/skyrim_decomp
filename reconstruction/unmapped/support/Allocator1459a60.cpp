// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1459a60 Allocator1459a60::DestroyRange1459a60
// CI hash: 0x1459a60 ?DestroyRange1459a60@Allocator1459a60@@QEAAXPEAUBuffer1458850@@0@Z
// Adapted bodies: none.
#include "Allocator1459a60.h"

void Allocator1459a60::DestroyRange1459a60(Buffer1458850* a_first, Buffer1458850* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
