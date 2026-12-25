// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146df80 Allocator146df80::DestroyRange146df80
// CI hash: 0x146df80 ?DestroyRange146df80@Allocator146df80@@QEAAXPEAUElement146df80@@0@Z
// Adapted bodies: none.
#include "Allocator146df80.h"

void Allocator146df80::DestroyRange146df80(Element146df80* a_first, Element146df80* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
