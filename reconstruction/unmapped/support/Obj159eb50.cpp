// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159eb50 Obj159eb50::Obj159eb50
// CI hash: 0x159eb50 ??0Obj159eb50@@QEAA@I@Z
// Adapted bodies: none.
#include "Obj159eb50.h"

Obj159eb50::Obj159eb50(std::uint32_t a_arg1)
{
    if ((unk08 & 1) != 0)
    {
        g_unk159eb50_0();
    }
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x28);
    }
}
