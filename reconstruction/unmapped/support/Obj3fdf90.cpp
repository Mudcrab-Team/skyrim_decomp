// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3fdf90 Obj3fdf90::Function3fdf90
// CI hash: 0x3fdf90 ?Function3fdf90@Obj3fdf90@@QEBAPEAUDataA3fdf90@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj3fdf90.h"

DataA3fdf90* Obj3fdf90::Function3fdf90(DataA3fdf90* a_arg1) const
{
    if (unk10 != nullptr)
    {
        a_arg1->unk00 = unk10->unk44;
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    return a_arg1;
}
