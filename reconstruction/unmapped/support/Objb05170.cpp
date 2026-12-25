// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb05170 Objb05170::Functionb05170
// CI hash: 0xb05170 ?Functionb05170@Objb05170@@QEBAIPEAUDataAb05170@@@Z
// Adapted bodies: none.
#include "Objb05170.h"

std::uint32_t Objb05170::Functionb05170(DataAb05170* a_arg1) const
{
    a_arg1->unk10 = unkD4;
    a_arg1->unk14 = unkD8;
    a_arg1->unk18 = unkDC;
    a_arg1->unk1C = unkE0;
    const auto value = unkE4;
    a_arg1->unk20 = value;
    return value;
}
