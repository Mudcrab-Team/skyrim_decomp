// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aae0 Obj12aae0::Function12aae0
// CI hash: 0x12aae0 ?Function12aae0@Obj12aae0@@QEBAPEAPEAXI@Z
// Adapted bodies: none.
#include "Obj12aae0.h"

// Returns the address of one entry of a static array; the object itself is not used.
void** Obj12aae0::Function12aae0(std::uint32_t a_index) const
{
    return g_unk369ae78 + a_index;
}
