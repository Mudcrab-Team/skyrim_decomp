// Source exposure: mixed (the pinned image listing; what the included headers label).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e65b0 Explosion::FindTargets
// Adapted bodies: none
// sourceRefOnly, i, havokBody, body, layer, collisionObject, ref, keepAlive, actor: GUESS(low)
#include "Explosion_7e65b0.h"

// Pushes the loose objects that the phantom of the explosion touches, and the remains of bodies. Some explosions push only
// the reference that exploded.
void Explosion::FindTargets()
{
    if (phantom) {
        const bool sourceRefOnly = GetExplosionBase()->PushesSourceRefOnly();
        for (std::int32_t i = 0; i < phantom->GetHavokPhantom()->GetOverlappingCollidables()._size; ++i) {
            hkpRigidBody*       havokBody = GetRigidBodyOwner(phantom->GetHavokPhantom()->GetOverlappingCollidables()._data[i]);
            bhkRigidBody*       body = GetWrapper(havokBody);
            const std::uint32_t layer = body ? body->GetFilterLayer() : 0;
            if (sourceRefOnly || layer == static_cast<std::uint32_t>(COL_LAYER::kDeadBip)) {
                const NiCollisionObject* collisionObject = GetCollisionObject(havokBody);
                TESObjectREFR*           ref = TESObjectREFR::FindReferenceFor3D(collisionObject ? collisionObject->sceneObject : nullptr);
                NiPointer<TESObjectREFR> keepAlive(ref);
                if (sourceRefOnly && (!ref || ref->CreateRefHandle() != GetExplodedRef())) {
                    continue;
                }
                if (ref) {
                    const Actor* actor = ref->IsActor() ? static_cast<Actor*>(ref) : nullptr;
                    if (actor && actor->criticalStage == Actor::CriticalStage::kGooStart) {
                        continue;
                    }
                }
            }
            if (body) {
                if (IsMovingMotion105a590(GetMotionType(*body)) || layer == static_cast<std::uint32_t>(COL_LAYER::kDebrisLarge)) {
                    PushBody(body);
                }
            }
        }
    }
    flags |= static_cast<std::uint32_t>(Flags::kFoundTargets);
}
