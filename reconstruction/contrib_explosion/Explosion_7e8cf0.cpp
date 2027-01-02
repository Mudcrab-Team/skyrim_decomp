// Source exposure: mixed (the pinned image listing; New Vegas and Fallout 4 sibling code; what the included headers label).
// Code origin: adapted from the sibling body named below, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:7191
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the height tests read their operands in the order the fast float model gives; the precise model adds unordered checks.
// 0x7e8cf0 Explosion::TestExplosionUnderWater
// Adapted bodies: TestExplosionUnderWater: the steps and the loop from the sibling file above (CC0-1.0)
// underWater, radiusRatio, cell, world, broadPhase, box, pairs, i, waterRef: GUESS(low); after the local variables that file lists
// lock, havokWorld, halfExtent, lower, upper, collidable, object, keepAlive: GUESS(low)
#include "Explosion_7e8cf0.h"

// Whether the explosion is under the water of its cell or under a water object it touches. The answer is also kept in the flags.
bool Explosion::TestExplosionUnderWater()
{
    bool           underWater = false;
    const float    radiusRatio = g_waterRadiusRatio20a9d38.GetFloat();
    TESObjectCELL* cell = parentCell;
    if (cell) {
        if (data.location.z + GetRadius() * radiusRatio < cell->GetExteriorWaterHeight()) {
            underWater = true;
        } else {
            bhkWorld*            world = cell->GetbhkWorld();
            ObjectWorldLock      lock(world, WorldLockMode::kRead);
            const hkpWorld*      havokWorld = world ? world->GetWorld1() : nullptr;
            const hkpBroadPhase* broadPhase = havokWorld ? havokWorld->GetBroadPhase() : nullptr;
            if (broadPhase) {
                const NiPoint3 halfExtent = g_unitPoint20ced78;
                const NiPoint3 lower = data.location - halfExtent;
                const NiPoint3 upper = data.location + halfExtent;
                hkAabb         box;
                ToHavok(box.min, lower);
                ToHavok(box.max, upper);

                hkInplaceArray<hkpTypedBroadPhaseHandlePair_b7b5d0, 128> pairs;
                broadPhase->QuerySingleAabb(box, pairs);
                for (std::int32_t i = 0; !underWater && i < pairs._size; ++i) {
                    hkpLinkedCollidable* collidable = GetCollidable(pairs._data[i].b);
                    NiAVObject*          object = collidable->m_shape ? GetAVObjectFromCollidable(collidable) : nullptr;
                    if (object) {
                        TESObjectREFR*           waterRef = FindReferenceFor3D(object);
                        NiPointer<TESObjectREFR> keepAlive(waterRef);
                        if (waterRef && waterRef->IsWater()) {
                            if (data.location.z + GetRadius() * radiusRatio < waterRef->data.location.z) {
                                underWater = true;
                            }
                        }
                    }
                }
            }
        }
    }
    SetInWater(IsInWater() | underWater);
    return underWater;
}
