// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132dc0 Obj132dc0::Function132dc0
// CI hash: 0x132dc0 ?Function132dc0@Obj132dc0@@QEAAXAEBUColor132dc0@@E@Z
// Adapted bodies: none.
#include "Obj132dc0.h"

// Copies four bytes and replaces the last one.
void Obj132dc0::Function132dc0(const Color132dc0& a_color, std::uint8_t a_last)
{
    unk00 = a_color;
    unk00.unk03 = a_last;
}
