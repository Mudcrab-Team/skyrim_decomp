// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec4a00 Objec4a00::Functionec4a00
// CI hash: 0xec4a00 ?Functionec4a00@Objec4a00@@QEAAIPEAUDataAec4a00@@@Z
// Adapted bodies: none.
#include "Objec4a00.h"

std::uint32_t Objec4a00::Functionec4a00(DataAec4a00* a_arg1)
{
    unk00 = a_arg1->unk00 & 0x7F;
    unk01 = a_arg1->unk01 & 0x7F;
    unk02 = a_arg1->unk02;
    unk03 = a_arg1->unk03 & 0x7F;
    unk04 = a_arg1->unk04;
    unk08 = a_arg1->unk08;
    const auto value = a_arg1->unk10;
    unk10 = value;
    return value;
}
