// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a840 Obj11a840::Function11a840
// CI hash: 0x11a840 ?Function11a840@Obj11a840@@QEBAPEAPEAXI@Z
// Adapted bodies: none.
#include "Obj11a840.h"

// Returns the address of one entry.
void** Obj11a840::Function11a840(std::uint32_t a_index) const
{
    return unk08 + a_index;
}
