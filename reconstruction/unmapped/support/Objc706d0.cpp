// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa6440 (reconstruction/unmapped/support/Objaa6440.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xc706d0 Objc706d0::Objc706d0
// CI hash: 0xc706d0 ??0Objc706d0@@QEAA@H@Z
// Adapted bodies: none.
#include "Objc706d0.h"

Objc706d0::Objc706d0(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growc706d0(this, &g_heapaa6440, a_count);
    }
}
