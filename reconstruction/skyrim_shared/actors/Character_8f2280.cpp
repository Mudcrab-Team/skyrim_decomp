// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2280 Character::Function8f2280
// CI hash: 0x8f2280 ?Function8f2280@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_8f2280.h"

float Character::Function8f2280()
{
    const float other = Call8f1ad0();
    const float defensive = GetDefensiveMult();
    return Interpolate(other - defensive, gRangeLow20a26b0, gRangeMid20a26c8, gRangeHigh20a26e0);
}
