// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x52fc80 Obj52fc80::Function52fc80
// CI hash: 0x52fc80 ?Function52fc80@Obj52fc80@@QEBAIPEAUDataA52fc80@@PEAUDataB52fc80@@_K@Z
// Adapted bodies: none.
#include "Obj52fc80.h"

std::uint32_t Obj52fc80::Function52fc80(DataA52fc80* a_arg1, DataB52fc80* a_arg2, std::uint64_t a_arg3) const
{
    const auto value = a_arg2->unk00;
    a_arg1->unk08 = value;
    a_arg1->unk10 = a_arg3;
    return value;
}
