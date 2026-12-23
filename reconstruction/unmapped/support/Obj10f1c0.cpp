// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f1c0 Obj10f1c0::Function10f1c0
// CI hash: 0x10f1c0 ?Function10f1c0@Obj10f1c0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj10f1c0.h"

// Stores a value limited to 16 bits.
void Obj10f1c0::Function10f1c0(std::uint32_t a_value)
{
    unk08 = a_value <= 0xFFFF ? static_cast<std::uint16_t>(a_value) : 0xFFFF;
}
