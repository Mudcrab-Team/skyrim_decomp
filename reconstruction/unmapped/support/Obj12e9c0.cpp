// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12e9c0 Obj12e9c0::operator+=
// CI hash: 0x12e9c0 ??YObj12e9c0@@QEAAAEAV0@_J@Z
// Adapted bodies: none.
#include "Obj12e9c0.h"

// Moves the position by a number of characters.
Obj12e9c0& Obj12e9c0::operator+=(std::int64_t a_count)
{
    unk00 += a_count;
    return *this;
}
