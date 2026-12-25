// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x451650 Obj451650::Function451650
// CI hash: 0x451650 ?Function451650@Obj451650@@QEBAPEAUDataA451650@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj451650.h"

DataA451650* Obj451650::Function451650(DataA451650* a_arg1) const
{
    if (unk00->unk30 == 0)
    {
        a_arg1->unk00 = 0;
        return a_arg1;
    }
    a_arg1->unk00 = unk00->unk20;
    return a_arg1;
}
