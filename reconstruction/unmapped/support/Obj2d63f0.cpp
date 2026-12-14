// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d63f0 Obj2d63f0::Function2d63f0
// CI hash: 0x2d63f0 ?Function2d63f0@Obj2d63f0@@QEBAIPEAUDataA2d63f0@@PEAUDataB2d63f0@@E@Z
// Adapted bodies: none.
#include "Obj2d63f0.h"

std::uint32_t Obj2d63f0::Function2d63f0(DataA2d63f0* a_arg1, DataB2d63f0* a_arg2, std::uint8_t a_arg3) const
{
    const auto value = a_arg2->unk00;
    a_arg1->unk08 = value;
    a_arg1->unk0C = a_arg3;
    return value;
}
