// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc76ee0 Objc76ee0::Functionc76ee0
// CI hash: 0xc76ee0 ?Functionc76ee0@Objc76ee0@@QEBA_JPEAUDataAc76ee0@@@Z
// Adapted bodies: none.
#include "Objc76ee0.h"

std::int64_t Objc76ee0::Functionc76ee0(DataAc76ee0* a_arg1) const
{
    a_arg1->unk00 = unk14;
    a_arg1->unk18 = unk10;
    a_arg1->unk08 = unk18;
    const auto value = unk1C;
    a_arg1->unk10 = value;
    a_arg1->unk20 = 0xFFFFFFFFFFFFFFFF;
    a_arg1->unk28 = 0xFFFFFFFFFFFFFFFF;
    return value;
}
