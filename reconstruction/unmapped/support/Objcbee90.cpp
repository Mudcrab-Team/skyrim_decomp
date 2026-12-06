// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa6440 (reconstruction/unmapped/support/Objaa6440.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xcbee90 Objcbee90::Objcbee90
// CI hash: 0xcbee90 ??0Objcbee90@@QEAA@H@Z
// Adapted bodies: none.
#include "Objcbee90.h"

Objcbee90::Objcbee90(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growcbee90(this, &g_heapaa6440, a_count);
    }
}
