// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1207a0 Obj1207a0::Function1207a0
// CI hash: 0x1207a0 ?Function1207a0@Obj1207a0@@QEAAXEEEE@Z
// Adapted bodies: none.
#include "Obj1207a0.h"

// Stores three bytes in reverse order and the fourth after them.
void Obj1207a0::Function1207a0(std::uint8_t a_first, std::uint8_t a_second, std::uint8_t a_third, std::uint8_t a_fourth)
{
    unk03 = a_fourth;
    unk02 = a_first;
    unk01 = a_second;
    unk00 = a_third;
}
