// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45e290 Obj45e290::Function45e290
// CI hash: 0x45e290 ?Function45e290@Obj45e290@@QEBAPEAUPtrA45e290@@PEAUDataA45e290@@@Z
// Adapted bodies: none.
#include "Obj45e290.h"

PtrA45e290* Obj45e290::Function45e290(DataA45e290* a_arg1) const
{
    const auto value = a_arg1->unk00;
    value->unkCC &= 0xFFFFFFFB;
    return value;
}
