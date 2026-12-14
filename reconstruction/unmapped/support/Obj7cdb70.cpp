// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cdb70 Obj7cdb70::Function7cdb70
// CI hash: 0x7cdb70 ?Function7cdb70@Obj7cdb70@@QEBA_NPEAUDataA7cdb70@@@Z
// Adapted bodies: none.
#include "Obj7cdb70.h"

bool Obj7cdb70::Function7cdb70(DataA7cdb70* a_arg1) const
{
    a_arg1->unkC8 &= 0xFFFFFFF;
    a_arg1->unkC8 |= 0xA0000000;
    return true;
}
