// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159ebf0 Obj159ebf0::Obj159ebf0
// CI hash: 0x159ebf0 ??0Obj159ebf0@@QEAA@I@Z
// Adapted bodies: none.
#include "Obj159ebf0.h"

Obj159ebf0::Obj159ebf0(std::uint32_t a_arg1)
{
    if ((unk08 & 1) != 0)
    {
        g_unk159ebf0_0();
    }
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x28);
    }
}
