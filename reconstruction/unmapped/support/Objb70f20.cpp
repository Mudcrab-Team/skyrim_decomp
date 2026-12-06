// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa6440 (reconstruction/unmapped/support/Objaa6440.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xb70f20 Objb70f20::Objb70f20
// CI hash: 0xb70f20 ??0Objb70f20@@QEAA@H@Z
// Adapted bodies: none.
#include "Objb70f20.h"

Objb70f20::Objb70f20(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growb70f20(this, &g_heapaa6440, a_count);
    }
}
