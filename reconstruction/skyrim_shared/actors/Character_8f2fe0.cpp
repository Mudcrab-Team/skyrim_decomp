// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2fe0 Character::Function8f2fe0
// CI hash: 0x8f2fe0 ?Function8f2fe0@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_8f2fe0.h"

float Character::Function8f2fe0()
{
    const float other = Call8f1ad0();
    const float defensive = GetDefensiveMult();
    return Interpolate(defensive - other, gRangeLow20a33d0, gRangeMid20a33e8, gRangeHigh20a3400);
}
