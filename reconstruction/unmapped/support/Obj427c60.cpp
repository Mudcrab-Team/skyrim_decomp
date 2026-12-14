// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x427c60 Obj427c60::Function427c60
// CI hash: 0x427c60 ?Function427c60@Obj427c60@@QEAAPEAXXZ
// Adapted bodies: none.
#include "Obj427c60.h"

void* Obj427c60::Function427c60()
{
    if (unk00 != nullptr)
    {
        const auto value = unk00;
        unk00 = 0;
        return Callee42f0b0(value);
    }
    return unk00;
}
