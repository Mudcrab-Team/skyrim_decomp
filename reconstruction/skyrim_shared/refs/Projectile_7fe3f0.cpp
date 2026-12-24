// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling source).
// Code origin: adapted from the Fallout 4 decompilation; offsets, slots, constants and the callees are from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_0_f2.cpp:394
// Adapted bodies: Projectile::ApplyGravity and its arc cosine helper NiACos from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_0_f2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-root-includes.json
// 0x7fe3f0 Projectile::ApplyGravity
// CI hash: 0x7fe3f0 ?ApplyGravity@Projectile@@QEAA_NAEBUNiPoint3@@M@Z
#include "Projectile_7fe3f0.h"

// Slows the projectile's rise by its gravity and turns it by the angle between the movement before
// and after the drop, at most 89 degrees up or down. Returns false when it has no gravity.
bool Projectile::ApplyGravity(const NiPoint3& a_movement, float a_delta)
{
    const float gravity = GetGravity();
    if (gravity != 0.0f) {
        const float drop = a_delta * kGravity * gravity;
        const float x = a_movement.x;
        const float y = a_movement.y;
        const float z = a_movement.z;
        linearVelocity.z -= drop;

        const float oldLength = std::sqrt(x * x + y * y + z * z);
        const float newZ = z - drop;
        const float newLength = std::sqrt(x * x + y * y + newZ * newZ);
        const float cosine = (drop * drop - oldLength * oldLength - newLength * newLength) /
            (-2.0f * oldLength * newLength);
        const float pitch = NiACos(cosine) + angle.x;

        if (pitch < -kMaxPitch) {
            SetRotationX(-kMaxPitch);
        } else if (pitch > kMaxPitch) {
            SetRotationX(kMaxPitch);
        } else {
            SetRotationX(pitch);
        }
        return true;
    }
    return false;
}
