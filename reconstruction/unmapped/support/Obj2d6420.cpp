// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d6420 Obj2d6420::Function2d6420
// CI hash: 0x2d6420 ?Function2d6420@Obj2d6420@@QEBAIPEAUDataA2d6420@@PEAUDataB2d6420@@_K@Z
// Adapted bodies: none.
#include "Obj2d6420.h"

std::uint32_t Obj2d6420::Function2d6420(DataA2d6420* a_arg1, DataB2d6420* a_arg2, std::uint64_t a_arg3) const
{
    const auto value = a_arg2->unk00;
    a_arg1->unk08 = value;
    a_arg1->unk10 = a_arg3;
    return value;
}
