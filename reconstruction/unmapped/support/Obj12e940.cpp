// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12e940 Obj12e940::operator+=
// CI hash: 0x12e940 ??YObj12e940@@QEAAAEAV0@_J@Z
// Adapted bodies: none.
#include "Obj12e940.h"

// Moves the position by a number of characters.
Obj12e940& Obj12e940::operator+=(std::int64_t a_count)
{
    unk00 += a_count;
    return *this;
}
