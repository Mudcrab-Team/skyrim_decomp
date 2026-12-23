// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a3770 Obj4a3770::Function4a3770
// CI hash: 0x4a3770 ?Function4a3770@Obj4a3770@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj4a3770.h"

// Sets the kind to 0xB and stores a byte.
void Obj4a3770::Function4a3770(std::uint8_t a_value)
{
    unk08 = 0xB;
    unk10 = a_value;
}
