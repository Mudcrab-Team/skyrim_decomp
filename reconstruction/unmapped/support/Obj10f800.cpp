// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f800 Obj10f800::Function10f800
// CI hash: 0x10f800 ?Function10f800@Obj10f800@@QEBAPEAUEntry10f800@@I@Z
// Adapted bodies: none.
#include "Obj10f800.h"

// Returns the address of one entry.
Entry10f800* Obj10f800::Function10f800(std::uint32_t a_index) const
{
    return unk08 + a_index;
}
