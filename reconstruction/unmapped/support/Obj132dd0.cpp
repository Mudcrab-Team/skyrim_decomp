// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132dd0 Obj132dd0::Function132dd0
// CI hash: 0x132dd0 ?Function132dd0@Obj132dd0@@QEAAXUColor132dd0@@E@Z
// Adapted bodies: none.
#include "Obj132dd0.h"

// Stores four bytes and replaces the last one.
void Obj132dd0::Function132dd0(Color132dd0 a_color, std::uint8_t a_last)
{
    unk00 = a_color;
    unk00.unk03 = a_last;
}
