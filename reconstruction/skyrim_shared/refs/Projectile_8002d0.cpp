// Source exposure: mixed (the pinned image listing; names in merged units of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x8002d0 Projectile::CheckImpactTarget
#include "Projectile_8002d0.h"

// Tells whether a projectile may hit what it touched. It passes through a phantom that is no character, through a
// transparent layer its kind ignores, through a ghost, and through the actor that shot it and those Function6abb90
// relates to that actor.
bool Projectile::CheckImpactTarget(TESObjectREFR* a_ref, const hkpCollidable* a_collidable, const Projectile* a_projectile, const BGSProjectile* a_base)
{
    bool                    hits = true;
    const std::uint32_t     filter = a_collidable ? a_collidable->collisionFilterInfo : 0;
    const hkpPhantom* const phantom = a_collidable ? GetPhantom(a_collidable) : nullptr;
    Actor*                  target = nullptr;
    Actor*                  shooterActor = nullptr;
    if ((phantom && phantom->userData && (filter & kLayerMask) != kCharController) ||
        (a_base && a_collidable && ((filter & kLayerMask) == kTransparentWall || (filter & kLayerMask) == kTransparentSmallAnim) &&
         !a_base->CollidesWithSmallTransparentLayer())) {
        hits = false;
    } else if (a_ref) {
        target = ToActor(a_ref);
        if (target) {
            if (target->IsGhost()) {
                hits = false;
            } else if (a_projectile) {
                const ObjectRefHandle handle = a_projectile->shooter;
                const ObjectRefPtr    shooterRef(handle);
                if (shooterRef) {
                    shooterActor = ToActor(shooterRef.get());
                }
                if (shooterActor == target || target->Function6abb90(shooterActor)) {
                    hits = false;
                }
            }
        }
    }
    return hits;
}
