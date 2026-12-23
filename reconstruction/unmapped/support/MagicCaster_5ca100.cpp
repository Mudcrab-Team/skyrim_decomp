// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/MagicCaster_5ca880.h, unmapped/support/ActorMagicCaster_5cda50.h and unmapped/leaves/StaticDataReaders.h, labelled there; CrashLogger PDB names through them; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5ca100 MagicCaster_5ca100::Update
// CI hash: 0x5ca100 ?Update@MagicCaster_5ca100@@QEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_2_f2.cpp:7
// Adapted bodies: MagicCaster_5ca100::Update, from src/f4staging/f4blk_140c60000_2_f2.cpp (0x140c62ef0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MagicCaster_5ca100.h"

// Counts the charge timer down while charging and, when it runs out, makes the caster ready, calls SpellChargeComplete and, if still ready, passes 2 to the actor caster; while concentrating on a spell, advances the casting timer and, for a concentration spell, plays the release sound of an aimed one again when the projectile timer runs out, then interrupts after the maximum time or else fires again when the next update time is reached.
void MagicCaster_5ca100::Update(float afDelta)
{
    switch (eState) {
    case STATE_CHARGING:
        fCastingTimer -= afDelta;
        if (fCastingTimer <= 0.0f) {
            eState = STATE_READY;
            fCastingTimer = 0.0f;
            fNextTargetUpdate = 0.0f;
            SpellChargeComplete();
            if (eState == STATE_READY) {
                reinterpret_cast<ActorMagicCaster*>(this)->sub_14054F880(2);
            }
        }
        break;
    case STATE_CONCENTRATING: {
        MagicItem_5ca100* pSpell = reinterpret_cast<MagicItem_5ca100*>(pCurrentSpell);
        if (pSpell) {
            fCastingTimer += afDelta;
            if (pSpell->GetCastingType() == CONCENTRATION_5ca100) {
                MagicCaster* view = reinterpret_cast<MagicCaster*>(this);
                if (pSpell->GetDelivery() == AIMED_5ca100) {
                    fProjectileTimer -= afDelta;
                    if (fProjectileTimer <= 0.0f) {
                        fProjectileTimer = Function266090(Function5ce170());
                        view->PlayReleaseSound(reinterpret_cast<MagicItem*>(pSpell));
                    }
                }
                float fMaxTime = pSpell->GetMaxConcentrationTime();
                if (fMaxTime > 0.0f && fMaxTime < fCastingTimer) {
                    view->InterruptCast(false);
                } else if (fCastingTimer >= fNextTargetUpdate) {
                    view->Fire(0, true);
                    SetNextTargetUpdate(fCastingTimer);
                }
            }
        }
        break;
    }
    }
}
