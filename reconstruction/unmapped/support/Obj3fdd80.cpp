// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3fdd80 Obj3fdd80::Function3fdd80
// CI hash: 0x3fdd80 ?Function3fdd80@Obj3fdd80@@QEBAPEAUDataA3fdd80@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj3fdd80.h"

DataA3fdd80* Obj3fdd80::Function3fdd80(DataA3fdd80* a_arg1) const
{
    if (unk10 != nullptr)
    {
        a_arg1->unk00 = unk10->unk44;
        return a_arg1;
    }
    a_arg1->unk00 = 0;
    return a_arg1;
}
