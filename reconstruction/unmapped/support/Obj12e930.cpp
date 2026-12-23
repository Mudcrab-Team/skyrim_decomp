// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12e930 Obj12e930::operator-
// CI hash: 0x12e930 ??GObj12e930@@QEBA_JAEBV0@@Z
// Adapted bodies: none.
#include "Obj12e930.h"

// Returns the distance between two positions.
std::int64_t Obj12e930::operator-(const Obj12e930& a_other) const
{
    return unk00 - a_other.unk00;
}
