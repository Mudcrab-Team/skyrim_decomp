// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6878c0 Character::Function6878c0
// CI hash: 0x6878c0 ?Function6878c0@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_6878c0.h"

bool Character::Function6878c0()
{
    if (GetTopBit() || IsDead(false)) {
        return false;
    }
    std::uint32_t flags = unkC8;
    if (flags & 0xE000000) {
        return false;
    }
    if ((flags & 0x1E00000) == 0xC00000 || (flags & 0x1E00000) == 0x600000) {
        return false;
    }
    if (!(flags & 0x3C000) || Function285a30()) {
        return true;
    }
    return false;
}
