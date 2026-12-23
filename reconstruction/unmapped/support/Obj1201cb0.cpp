// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1201cb0 Obj1201cb0::Function1201cb0
// CI hash: 0x1201cb0 ?Function1201cb0@Obj1201cb0@@QEAAXPEAXI@Z
// Adapted bodies: none.
#include "Obj1201cb0.h"

// Clears the flag and stores two values.
void Obj1201cb0::Function1201cb0(void* a_first, std::uint32_t a_second)
{
    unk08 = false;
    unk28 = a_first;
    unk30 = a_second;
}
