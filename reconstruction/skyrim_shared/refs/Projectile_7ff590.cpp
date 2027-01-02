// Source exposure: mixed (the pinned image listing; Fallout 4 sibling code; what the included headers label).
// Code origin: adapted from the sibling body named below, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ff590 Projectile::GetCollisionGroup
// Adapted bodies: Projectile::GetCollisionGroup from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:351
// Projectile::GetCollisionGroup: labelled in the included Projectile_7fcab0.h; the name has two sources
#include "Projectile_7ff590.h"

// The collision group of whoever fired the projectile, so that it passes through them, or a new group.
// The CrashLogger PDB names this address after a behavior graph helper, but the code works on a projectile and its shooter.
std::uint32_t Projectile::GetCollisionGroup() const
{
    std::uint32_t    group = 0;
    ObjectRefPointer shooterRef(GetShooter());
    if (shooterRef) {
        NiAVObject*  root = shooterRef->Get3D2();
        Actor*       actor = shooterRef->AsActor();
        if (actor && !actor->IsOnMount()) {
            // NOTE: original: takes the shooter as an actor once more instead of using the local, as in the Fallout 4 sibling.
            group = GetSystemGroup(static_cast<Actor*>(shooterRef.get())->GetCollisionFilterInfo());
        } else if (root) {
            const bhkNiCollisionObject* collision = NiAVObject::FindCollisionObjectRecursive(root);
            if (collision && collision->body) {
                group = GetSystemGroup(GetCollisionFilter(*collision->body));
            }
        }
    }
    if (group == 0) {
        group = g_collisionFilter21a3e00->GetNewSystemGroup();
    }
    return group;
}
