// Source exposure: mixed (the pinned image listing; New Vegas and Fallout 4 sibling code; what the included headers label).
// Code origin: adapted from the two sibling bodies named below, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fcab0 Projectile::TestProjectileInTriggerZone
// Adapted bodies: Projectile::TestProjectileInTriggerZone: the steps, the box corners and the loop from momusdigital/fnv_decomp@2b07cb3e, the flag test and the three layers from momusdigital/f4_decomp@ac7151ed (both CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile_o2_variant_od_oy_noo2_variant.cpp:952
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fcf230.cpp:185
// found: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Projectile::TestProjectileInTriggerZone: labelled in the header; the name has two sources
#include "Projectile_7fcab0.h"

// Whether a projectile with a muzzle flash starts inside a trigger, a projectile zone or a gas trap.
bool Projectile::TestProjectileInTriggerZone()
{
    bool                 found = false;
    const BGSProjectile* base = GetBaseProjectile();
    if (base->HasMuzzleFlash() && base->muzzleFlashModel.model.HasValue()) {
        bhkWorld* world = parentCell ? parentCell->GetbhkWorld() : nullptr;
        if (!world) {
            return false;
        }

        ObjectWorldLock      lock(*world, WorldLockMode::kRead);
        const hkpWorld*      havokWorld = world->GetWorld1();
        // NOTE: original: without a Havok world this stays null and is asked below all the same, as in the New Vegas sibling.
        const hkpBroadPhase* broadPhase = havokWorld ? havokWorld->GetBroadPhase() : nullptr;

        const NiPoint3 halfExtent = g_unitPoint20ced78;
        const NiPoint3 lower = data.location - halfExtent;
        const NiPoint3 upper = data.location + halfExtent;
        hkAabb         box;
        ToHavok(box.min, lower);
        ToHavok(box.max, upper);

        hkInplaceArray<hkpTypedBroadPhaseHandlePair_b7b5d0, 128> pairs;
        broadPhase->QuerySingleAabb(box, pairs);
        for (std::int32_t i = 0; !found && i < pairs._size; ++i) {
            hkpPhantom_b7b5d0* phantom = GetPhantomOwner(GetCollidable(pairs._data[i].b));
            if (phantom) {
                const bhkWorldObject* wrapper = reinterpret_cast<const bhkWorldObject*>(phantom->m_userData);
                if (wrapper) {
                    found = IsTriggerLayer(GetCollisionFilter(*wrapper).GetLayer());
                }
            }
        }
    }
    return found;
}
