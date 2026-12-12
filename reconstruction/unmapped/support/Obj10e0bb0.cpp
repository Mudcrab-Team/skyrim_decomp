// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10e0bb0 Obj10e0bb0::Function10e0bb0
// CI hash: 0x10e0bb0 ?Function10e0bb0@Obj10e0bb0@@QEBA_KPEAUDataA10e0bb0@@@Z
// Adapted bodies: none.
#include "Obj10e0bb0.h"

std::uint64_t Obj10e0bb0::Function10e0bb0(DataA10e0bb0* a_arg1) const
{
    a_arg1->unk00 = unk10 - unk08;
    a_arg1->unk18 = unk10 - unk18;
    a_arg1->unk08 = unk18 - unk08;
    const auto value = unk28;
    a_arg1->unk10 = value;
    return value;
}
