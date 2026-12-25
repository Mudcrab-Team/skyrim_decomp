// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6fc60 Objd6fc60::Objd6fc60
// CI hash: 0xd6fc60 ??0Objd6fc60@@QEAA@_KE@Z
// Adapted bodies: none.
#include "Objd6fc60.h"

Objd6fc60::Objd6fc60(std::uint64_t a_arg1, std::uint8_t a_arg2)
{
    unk08 = a_arg1;
    unk10 = 0;
    unk18 = ((unk18 & 0xFE) | a_arg2) & 0xFD;
    unk20 = 0;
    unk28 = 0;
}
