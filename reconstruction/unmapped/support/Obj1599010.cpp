// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1599010 Obj1599010::Obj1599010
// CI hash: 0x1599010 ??0Obj1599010@@QEAA@I@Z
// Adapted bodies: none.
#include "Obj1599010.h"

Obj1599010::Obj1599010(std::uint32_t a_arg1)
{
    if ((unk08 & 1) != 0)
    {
        g_unk1599010_0();
    }
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x10);
    }
}
