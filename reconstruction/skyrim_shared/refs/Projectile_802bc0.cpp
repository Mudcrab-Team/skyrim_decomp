// Source exposure: mixed (sibling sources; the pinned image listing; names in merged units of this repository).
// Code origin: adapted from the cited sibling body; drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Projectile::CheckExplosionProximity from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fd6c90.cpp:129
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x802bc0 Projectile::CheckExplosionProximity
#include "Projectile_802bc0.h"

#include <cstdint>

// Tells whether someone the mine reacts to is near enough to set it off, and starts its timer if so. The player is
// asked last and has a chance to get past it, which the mine remembers.
bool Projectile::CheckExplosionProximity()
{
    const BGSProjectile* const base = static_cast<const BGSProjectile*>(objectReference);
    float                      radius = base->data.explosionProximity;
    if (parentCell && !parentCell->IsInteriorCell()) {
        radius *= fMineExteriorRadiusMult.data.f;
    }
    const float radiusSquared = radius * radius;

    bool                  triggered = false;
    TESFaction*           ownerFaction = nullptr;
    NiPointer<Actor>      target;
    const ObjectRefHandle shooterHandle(shooter);
    const ObjectRefPtr    shooterRef(shooterHandle);
    Actor* const          shooterActor = shooterRef ? ToActor(shooterRef) : nullptr;
    if (!shooterActor) {
        TESForm* const owner = GetOwner();
        if (owner && owner->formType == kFactionForm) {
            ownerFaction = static_cast<TESFaction*>(owner);
        }
    }

    for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.size(); ++i) {
        target = ActorPtr(g_processLists219e570->highActorHandles[i]);
        if (target && (target->GetFlyState() == FLY_STATE::kNone || target->GetFlyState() == FLY_STATE::kPerching) &&
            !target->IsChild() && !target->IsGhost() &&
            (target->location - location).SqrLength() < radiusSquared &&
            GetMineReactsToTarget(target, shooterActor, ownerFaction)) {
            triggered = true;
            break;
        }
    }

    if (!TestFlag(kProximityFailed) && !triggered &&
        (g_player3230778->location - location).SqrLength() < radiusSquared &&
        GetMineReactsToTarget(g_player3230778, shooterActor, ownerFaction)) {
        float chance = 100.0f;
        HandleEntryPoint(ENTRY_POINT::kCalculateMineExplodeChance, g_player3230778, objectReference, &chance);
        const std::uint32_t roll = GetRandomGenerator_1ea850()->Next(UINT32_MAX) % 100;
        if (roll < static_cast<std::uint32_t>(chance)) {
            triggered = true;
            target = g_player3230778;
        } else {
            SetFlag(kProximityFailed);
        }
    }

    if (triggered && target) {
        explosionTimer = fMinesDelayMin.data.f;
    }
    return triggered;
}
