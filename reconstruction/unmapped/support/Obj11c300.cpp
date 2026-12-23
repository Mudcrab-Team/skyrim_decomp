// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c300 Obj11c300::Obj11c300
// CI hash: 0x11c300 ??0Obj11c300@@QEAA@PEAX00@Z
// Adapted bodies: none.
#include "Obj11c300.h"

// Stores the three arguments in reverse order.
Obj11c300::Obj11c300(void* a_first, void* a_second, void* a_third) :
    unk00(a_third),
    unk08(a_second),
    unk10(a_first)
{
}
