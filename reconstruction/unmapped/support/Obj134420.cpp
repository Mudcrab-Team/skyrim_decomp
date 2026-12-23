// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134420 Obj134420::Function134420
// CI hash: 0x134420 ?Function134420@Obj134420@@QEAAXMM@Z
// Adapted bodies: none.
#include "Obj134420.h"

// Sets the last two values and clears the first two.
void Obj134420::Function134420(float a_first, float a_second)
{
    unk00 = 0.0f;
    unk04 = 0.0f;
    unk08 = a_first;
    unk0C = a_second;
}
