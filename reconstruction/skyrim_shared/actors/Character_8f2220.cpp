// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2220 Character::Function8f2220
// CI hash: 0x8f2220 ?Function8f2220@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_8f2220.h"

float Character::Function8f2220()
{
    const float defensive = GetDefensiveMult();
    const float other = Call8f1ad0();
    return Interpolate(defensive - other, gRangeLow20a2650, gRangeMid20a2668, gRangeHigh20a2680);
}
