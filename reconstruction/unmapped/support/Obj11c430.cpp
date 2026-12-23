// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c430 Obj11c430::Obj11c430
// CI hash: 0x11c430 ??0Obj11c430@@QEAA@PEAX000@Z
// Adapted bodies: none.
#include "Obj11c430.h"

// Stores the last three arguments in reverse order; the first is not used.
Obj11c430::Obj11c430(void* a_first, void* a_second, void* a_third, void* a_fourth) :
    unk00(a_fourth),
    unk08(a_third),
    unk10(a_second)
{
}
