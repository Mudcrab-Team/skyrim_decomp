// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159eba0 Obj159eba0::Obj159eba0
// CI hash: 0x159eba0 ??0Obj159eba0@@QEAA@I@Z
// Adapted bodies: none.
#include "Obj159eba0.h"

Obj159eba0::Obj159eba0(std::uint32_t a_arg1)
{
    if ((unk08 & 1) != 0)
    {
        g_unk159eba0_0();
    }
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x28);
    }
}
