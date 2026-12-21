// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x15e7b50 (skyrim/interface/UI_image3_15e7b50): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none
// 0xe2b8f0 Ownere2b8f0::Functione2b8f0
// CI hash: 0xe2b8f0 ?Functione2b8f0@Ownere2b8f0@@QEAAXPEBUUI_image3Source@@@Z
#include "Ownere2b8f0.h"

// Copies a 16-byte source record into this object: the first word goes to 64 and
// the three floats go to 68, 6C and 70. Owner kept as the file's class: no vtable
// store and no callee in the listing point to another owner.
void Ownere2b8f0::Functione2b8f0(const UI_image3Source* a_src)
{
    const float z = a_src->z0C;
    const float y = a_src->y08;
    const float x = a_src->x04;
    const std::uint32_t tag = a_src->tag00;
    tag64 = tag;
    x68 = x;
    y6C = y;
    z70 = z;
}
