// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x85a050 Character::Function85a050
// CI hash: 0x85a050 ?Function85a050@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_85a050.h"

#include <algorithm>

float Character::Function85a050()
{
    float scale1 = kScale1420a2380;
    float first = Function685900() * kScale141b5be44 * scale1;
    float scale2 = kScale1420a2398;
    float second = Function685970() * scale2;
    return std::max(first, second);
}
