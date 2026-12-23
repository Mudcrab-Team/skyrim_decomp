// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132db0 Obj132db0::Obj132db0
// CI hash: 0x132db0 ??0Obj132db0@@QEAA@AEBUColor132db0@@E@Z
// Adapted bodies: none.
#include "Obj132db0.h"

// Copies four bytes and replaces the last one.
Obj132db0::Obj132db0(const Color132db0& a_color, std::uint8_t a_last) :
    unk00(a_color)
{
    unk00.unk03 = a_last;
}
