// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x191bc0 Obj191bc0::Function191bc0
// CI hash: 0x191bc0 ?Function191bc0@Obj191bc0@@QEAAIPEAUDataA191bc0@@@Z
// Adapted bodies: none.
#include "Obj191bc0.h"

std::uint32_t Obj191bc0::Function191bc0(DataA191bc0* a_arg1)
{
    unk04 = a_arg1->unk00;
    unk08 = a_arg1->unk04;
    const auto value = a_arg1->unk08;
    unk0C = value;
    return value;
}
