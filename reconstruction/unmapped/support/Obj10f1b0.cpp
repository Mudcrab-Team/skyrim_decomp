// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f1b0 Obj10f1b0::Function10f1b0
// CI hash: 0x10f1b0 ?Function10f1b0@Obj10f1b0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj10f1b0.h"

// Stores a value limited to 16 bits.
void Obj10f1b0::Function10f1b0(std::uint32_t a_value)
{
    unk0A = a_value <= 0xFFFF ? static_cast<std::uint16_t>(a_value) : 0xFFFF;
}
