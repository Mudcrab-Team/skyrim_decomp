// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d71a0 Obj1d71a0::Function1d71a0
// CI hash: 0x1d71a0 ?Function1d71a0@Obj1d71a0@@QEBAIPEAUDataA1d71a0@@PEAUDataB1d71a0@@I@Z
// Adapted bodies: none.
#include "Obj1d71a0.h"

std::uint32_t Obj1d71a0::Function1d71a0(DataA1d71a0* a_arg1, DataB1d71a0* a_arg2, std::uint32_t a_arg3) const
{
    const auto value = a_arg2->unk00;
    a_arg1->unk08 = value;
    a_arg1->unk0C = a_arg3;
    return value;
}
