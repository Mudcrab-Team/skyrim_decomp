// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f25d0 Character::Function8f25d0
// CI hash: 0x8f25d0 ?Function8f25d0@Character@@QEAAMPEAVOtherActor@@@Z
// Adapted bodies: none
#include "Character_8f25d0.h"

float Character::Function8f25d0(OtherActor* a_other)
{
    const float t = Interpolate(Call8f1ad0(), gRangeLow20a2c08, gRangeHigh20a2c20);
    const float v = Function1d6e40(gRangeLow20a2c08, t);
    return a_other->Slot64() + v;
}
