// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1b2a30 (reconstruction/unmapped/support/Obj1b2a30.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x403230 Obj403230::Function403230
// CI hash: 0x403230 ?Function403230@Obj403230@@QEAAXXZ
// Adapted bodies: none.
#include "Obj403230.h"

// Empties the array, frees its block if it owns one, and leaves it without storage.
void Obj403230::Function403230() noexcept
{
    size = 0;
    if (!(capacity & 0x80000000)) {
        Free();
    }
    data = nullptr;
    capacity = 0x80000000;
}
