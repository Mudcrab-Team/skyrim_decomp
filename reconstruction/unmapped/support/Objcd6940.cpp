// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd6940 Objcd6940::Functioncd6940
// CI hash: 0xcd6940 ?Functioncd6940@Objcd6940@@QEAAIPEAUDataAcd6940@@PEAUDataBcd6940@@@Z
// Adapted bodies: none.
#include "Objcd6940.h"

std::uint32_t Objcd6940::Functioncd6940(DataAcd6940* a_arg1, DataBcd6940* a_arg2)
{
    unk20 = a_arg2->unk00;
    unk24 = a_arg2->unk04;
    unk28 = a_arg2->unk08;
    unk14 = a_arg1->unk00;
    unk18 = a_arg1->unk04;
    const auto value = a_arg1->unk08;
    unk1C = value;
    return value;
}
