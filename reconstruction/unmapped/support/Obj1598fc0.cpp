// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1598fc0 Obj1598fc0::Obj1598fc0
// CI hash: 0x1598fc0 ??0Obj1598fc0@@QEAA@I@Z
// Adapted bodies: none.
#include "Obj1598fc0.h"

Obj1598fc0::Obj1598fc0(std::uint32_t a_arg1)
{
    if ((unk08 & 1) != 0)
    {
        g_unk1598fc0_0();
    }
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x10);
    }
}
