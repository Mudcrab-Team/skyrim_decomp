// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12e660 Obj12e660::operator+
// CI hash: 0x12e660 ??HObj12e660@@QEBA?AV0@_J@Z
// Adapted bodies: none.
#include "Obj12e660.h"

// Returns a position a number of characters further on.
Obj12e660 Obj12e660::operator+(std::int64_t a_count) const
{
    return Obj12e660(unk00 + a_count);
}
