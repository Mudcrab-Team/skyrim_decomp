// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6c55e0 Character::sub_1406214F0
// CI hash: 0x6c55e0 ?sub_1406214F0@Character@@QEAAPEAMH@Z
// Adapted bodies: none
#include "Character_6c55e0.h"

float* Character::sub_1406214F0(std::int32_t a_index)
{
    switch (a_index) {
    case 0x18:
        return slot18;
    case 0x19:
        return slot19;
    case 0x1a:
        return slot1a;
    case 0x25:
        return slot25;
    default:
        return slots.Lookup(a_index);
    }
}
