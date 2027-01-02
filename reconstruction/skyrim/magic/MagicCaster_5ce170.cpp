// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c66f60.cpp:305
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ce170 MagicCaster::FireProjectileFromSource
// Adapted bodies: FireProjectileFromSource, from that file (CC0-1.0)
// spell, effect, setting, projectile, casterActor, caster, target, origin, angle, offset, magicNode, aimLocation, aimVector: GUESS(low); after the local variables of that file, without its type prefixes
// height, controller, x, y, z: GUESS(low)
#include "MagicCaster_5ce170.h"

// Somebody without a node in the hand casts from this part of their height.
constexpr float kCastHeight = 0.7f;

// Fires the projectile of the spell in hand and returns it, or nothing when it was not fired.
BGSProjectile* MagicCaster::FireProjectileFromSource()
{
    MagicItem* spell = currentSpell;
    if (!spell) {
        return nullptr;
    }

    Effect*        effect = spell->GetCostliestEffectItem(MagicSystem::Delivery::kAimed, false);
    EffectSetting* setting = spell->GetAVEffect();
    BGSProjectile* projectile = setting ? setting->GetProjectile(GetIsDualCasting()) : nullptr;
    if (effect && projectile) {
        Actor*         casterActor = nullptr;
        TESObjectREFR* caster = GetCasterObjectReference(&casterActor);
        if (casterActor || caster) {
            if (casterActor && casterActor == g_actor31df300 && desiredTarget.handle != g_invalidHandle219e55c.handle) {
                desiredTarget = g_player3230778->unk9CC;
            }
            ObjectRefHandlePtr target(desiredTarget);

            NiPoint3    origin;
            NiPoint3    offset(g_zeroPoint331c458);
            NiPoint3    angle(g_zeroPoint331c458);
            NiAVObject* magicNode = GetMagicNode();

            if (casterActor && !casterActor->IsOnFlyingMount()) {
                if (magicNode) {
                    origin = magicNode->world.translate;
                } else {
                    origin = casterActor->data.location;
                    const float height = casterActor->GetBoundMax().z - casterActor->GetBoundMin().z;
                    offset.z = height * kCastHeight;
                    origin += offset;
                }
                casterActor->Slot117(origin);
                if (casterActor->SpellsAlignWithMagicNode() && magicNode) {
                    float z;
                    float x;
                    float y;
                    magicNode->world.rotate.ToEulerAnglesZXY(z, x, y);
                    angle.z = z;
                    angle.x = x;
                } else {
                    angle.z = casterActor->GetHeading();
                    angle.x = casterActor->GetPitch();
                    if (!casterActor->IsInActiveCombat() && target && casterActor != g_actor31df300) {
                        angle = GetAngleToProjectedTarget(origin, target, projectile->data.speed, 0.0f, LOS_LOCATION_TORSO);
                    }
                }
            } else if (caster) {
                if (magicNode) {
                    origin = magicNode->world.translate;
                    if (!target) {
                        float z;
                        float x;
                        float y;
                        magicNode->world.rotate.ToEulerAnglesZXY(z, x, y);
                        angle.z = z;
                        angle.x = x;
                    }
                } else {
                    origin = caster->data.location;
                    origin.z += (caster->GetBoundMax().z - caster->GetBoundMin().z) * 0.5f;
                }
                if (target) {
                    angle = GetAngleToProjectedTarget(origin, target, projectile->data.speed, 0.0f, LOS_LOCATION_TORSO);
                }
            }

            if (casterActor != g_player3230778 && casterActor && casterActor->IsInActiveCombat()) {
                CombatController* controller = casterActor->combatController;
                NiPoint3          aimLocation(g_zeroPoint331c458);
                if (controller->GetAimLocation(this, aimLocation) &&
                    !projectile->data.TestFlag(BGSProjectile::BGSProjectileData::kDisableCombatAimCorrectionBit)) {
                    const NiPoint3 aimVector = aimLocation - origin;
                    CombatUtilities::GetAimAnglesFromVector(aimVector, angle.z, angle.x);
                }
            }

            CombatController* controller = casterActor ? casterActor->combatController : nullptr;
            if (!FireProjectile(projectile, casterActor ? casterActor : caster, controller, origin, angle.z, angle.x, effect->GetArea(), nullptr)) {
                projectile = nullptr;
            }
        }
    }
    return projectile;
}
