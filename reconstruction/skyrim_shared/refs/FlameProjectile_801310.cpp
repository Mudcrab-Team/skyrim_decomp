// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body; the calls and the fields as the pinned image listing has them.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x801310 Projectile::CheckTriggerBox
// Adapted bodies: Projectile::CheckTriggerBox from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:483
// Projectile::CheckTriggerBox: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FlameProjectile_801310.h"

// Counts the touch of a reference as a hit if the reference can be set off. Another projectile counts when it collides as a
// trigger volume, and is told so; everything else only on the trigger, projectile zone and gas trap layers.
bool Projectile::CheckTriggerBox(TESObjectREFR* apTarget, COL_LAYER aeCollisionLayer)
{
    bool hit = false;
    if (apTarget) {
        bool        check = false;
        Projectile* projectile = apTarget->AsProjectile();
        if (projectile && projectile->GetBaseProjectile()->GetCollisionLayer() &&
            projectile->GetBaseProjectile()->GetCollisionLayer()->IsTriggerVolume()) {
            projectile->OnEnterTrigger();
            check = true;
        } else if (aeCollisionLayer == COL_LAYER::kTrigger || aeCollisionLayer == COL_LAYER::kProjectileZone ||
                   aeCollisionLayer == COL_LAYER::kGasTrap) {
            check = true;
        }

        if (check) {
            FormID sourceID = 0;
            if (apTarget->Function407af0(this)) {
                if (weaponSource) {
                    sourceID = weaponSource->formID;
                } else if (spell) {
                    sourceID = spell->formID;
                }

                const ActorCause*        actorCause = GetActorCause();
                const ObjectRefHandle    causeHandle = actorCause ? actorCause->actor : ObjectRefHandle(g_invalidHandle219e55c);
                const ObjectRefHandlePtr cause(causeHandle);
                GetScriptEventSourceHolder()->SendHitEvent(apTarget, cause, sourceID, GetBaseProjectile()->formID);
                hit = true;
            }
        }
    }
    return hit;
}
