// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cdb90 Obj7cdb90::Function7cdb90
// CI hash: 0x7cdb90 ?Function7cdb90@Obj7cdb90@@QEBA_NPEAUDataA7cdb90@@@Z
// Adapted bodies: none.
#include "Obj7cdb90.h"

bool Obj7cdb90::Function7cdb90(DataA7cdb90* a_arg1) const
{
    a_arg1->unkC8 &= 0xFFFFFFF;
    a_arg1->unkC8 |= 0xB0000000;
    return true;
}
