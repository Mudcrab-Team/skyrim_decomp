// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11d6e0 Obj11d6e0::Function11d6e0
// CI hash: 0x11d6e0 ?Function11d6e0@Obj11d6e0@@QEBAPEAPEAXI@Z
// Adapted bodies: none.
#include "Obj11d6e0.h"

// Returns the address of one entry of a static array; the object itself is not used.
void** Obj11d6e0::Function11d6e0(std::uint32_t a_index) const
{
    return g_unk369adb0 + a_index;
}
