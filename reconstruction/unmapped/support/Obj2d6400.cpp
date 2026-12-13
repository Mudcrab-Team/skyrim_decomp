// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d6400 Obj2d6400::Function2d6400
// CI hash: 0x2d6400 ?Function2d6400@Obj2d6400@@QEBAIPEAUDataA2d6400@@_KPEAUDataC2d6400@@@Z
// Adapted bodies: none.
#include "Obj2d6400.h"

std::uint32_t Obj2d6400::Function2d6400(DataA2d6400* a_arg1, std::uint64_t a_arg2, DataC2d6400* a_arg3) const
{
    a_arg1->unk08 = a_arg2;
    const auto value = a_arg3->unk00;
    a_arg1->unk10 = value;
    return value;
}
