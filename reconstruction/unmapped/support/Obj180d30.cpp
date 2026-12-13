// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x180d30 Obj180d30::Function180d30
// CI hash: 0x180d30 ?Function180d30@Obj180d30@@QEAAEE@Z
// Adapted bodies: none.
#include "Obj180d30.h"

std::uint8_t Obj180d30::Function180d30(std::uint8_t a_arg1)
{
    if (a_arg1 != 0)
    {
        const auto value = unk10 | 1;
        unk10 = value;
        return value;
    }
    const auto value = unk10 & 0xFE;
    unk14 = 0;
    unk10 = value;
    return value;
}
