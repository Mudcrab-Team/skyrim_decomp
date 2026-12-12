// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2fbde0 Obj2fbde0::Function2fbde0
// CI hash: 0x2fbde0 ?Function2fbde0@Obj2fbde0@@QEBAIPEAUDataA2fbde0@@PEAUDataB2fbde0@@PEAUDataC2fbde0@@@Z
// Adapted bodies: none.
#include "Obj2fbde0.h"

std::uint32_t Obj2fbde0::Function2fbde0(DataA2fbde0* a_arg1, DataB2fbde0* a_arg2, DataC2fbde0* a_arg3) const
{
    a_arg1->unk08 = a_arg2->unk00;
    const auto value = a_arg3->unk00;
    a_arg1->unk0C = value;
    return value;
}
