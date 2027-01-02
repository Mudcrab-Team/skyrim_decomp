// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; what the included headers label).
// Code origin: adapted from the sibling body named below, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_o2.cpp:281
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the sums of products and the comparisons stand in the order the fast float model gives; the precise model keeps the source order and adds unordered checks.
// 0x7ff810 Projectile::Move
// Adapted bodies: Projectile::Move(float), from that file (CC0-1.0)
// firstMove, speed, offset: GUESS(low)
#include "Projectile_7ff810.h"

// Moves the projectile for one step and lets gravity act on it. The first call also notes that it has moved.
void Projectile::Move(float a_delta)
{
    const bool firstMove = !((flags >> kMovedBit) & 1);
    NiPoint3   speed;
    GetLinearVelocity(speed);
    const NiPoint3 offset = speed * a_delta;
    ApplyGravity(offset, a_delta);
    if (firstMove) {
        flags |= 1u << kMovedBit;
    }
    Move(offset);
}
