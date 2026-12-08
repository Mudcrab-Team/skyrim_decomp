// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2630 Character::Function8f2630
// CI hash: 0x8f2630 ?Function8f2630@Character@@QEAAMPEAVOtherActor@@@Z
// Adapted bodies: none
#include "Character_8f2630.h"

float Character::Function8f2630(OtherActor* a_other)
{
    const float t = Interpolate(Call8f1ad0(), gRangeLow20a2c50, gRangeHigh20a2c38);
    const float v = Function1d6e40(gRangeHigh20a2c38, t);
    const float r = v - a_other->Slot64();
    return gRangeHigh20a2c38 > r ? gRangeHigh20a2c38 : r;
}
