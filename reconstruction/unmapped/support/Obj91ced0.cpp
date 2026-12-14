// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x91ced0 Obj91ced0::Function91ced0
// CI hash: 0x91ced0 ?Function91ced0@Obj91ced0@@QEAAPEAUPtrA91ced0@@E@Z
// Adapted bodies: none.
#include "Obj91ced0.h"

PtrA91ced0* Obj91ced0::Function91ced0(std::uint8_t a_arg1)
{
    if (a_arg1 == 0)
    {
        return Callee116eaa0(g_unk91ced0_0 + 0x168, 7, g_unk91ced0_1 + 0x130);
    }
    const auto value = unk10;
    value->unk21C = 0;
    return value;
}
