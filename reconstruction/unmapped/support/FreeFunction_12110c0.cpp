// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; 2013 symbol map names; community declarations through the merged headers bshavok/bhkWorld_104ac30.h and unmapped/support/ArrayOwner4086e0_4086e0.h).
// Code origin: original reconstruction from the pinned image listing; the read-lock guard follows bshavok/bhkWorld_104ac30.h and the temp array release follows unmapped/support/ArrayOwner4086e0_4086e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock_12110c0 follows WorldLock in bshavok/bhkWorld_104ac30.h (MIT); TempHitArray_12110c0::~TempHitArray_12110c0 follows ReleaseArrayStorage4086e0 in unmapped/support/ArrayOwner4086e0_4086e0.h (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12110c0 AvoidBoxChecker_12110c0::CheckAvoid
#include "FreeFunction_12110c0.h"

// Checks whether a rotated probe box at the query location penetrates solid geometry and records the first resolved obstacle.
bool AvoidBoxChecker_12110c0::CheckAvoid(const AvoidQuery_12110c0& a_query, AvoidResult_12110c0& a_result)
{
    a_result.status = 1;
    if (ObstacleRef_12110c0* const oldObstacle = a_result.obstacle) {
        a_result.obstacle = nullptr;
        // Atomic intrusive reference-count decrement before deleting the released obstacle.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&oldObstacle->refCount), -1) == 1) {
            delete oldObstacle;
        }
    }

    PathingWorld_12110c0* const world = a_query.location.GetPathingCell()->GetPhysicsWorld();
    if (!world) {
        return true;
    }

    constexpr float kInscribedHalfExtentScale = 0.00824889168f;
    constexpr float kQuarterTurnRadians = 0.785398185f;
    constexpr float kHavokScale = 0.0142875f;

    const float radius = a_query.radius;
    const float posX = a_query.location.position.x;
    const float posY = a_query.location.position.y;
    const float posZ = radius + a_query.heightOffset + a_query.location.position.z;

    const float halfExtent = radius * kInscribedHalfExtentScale;
    hkVector4_12110c0 halfExtents;
    halfExtents.quad.m128_f32[0] = halfExtent;
    halfExtents.quad.m128_f32[1] = halfExtent;
    halfExtents.quad.m128_f32[2] = halfExtent;
    halfExtents.quad.m128_f32[3] = 0.0f;

    if (hkpBoxShape_12110c0* const boxShape = boxShapeWrapper->shape) {
        boxShape->SetHalfExtents(halfExtents);
    }

    NiMatrix3_12110c0 rot;
    rot.SetEulerAnglesZXY(a_query.angleZ, kQuarterTurnRadians, 0.0f);

    hkTransform_12110c0 transform;
    transform.col0.quad.m128_f32[0] = rot.entry[0][0];
    transform.col0.quad.m128_f32[1] = rot.entry[1][0];
    transform.col0.quad.m128_f32[2] = rot.entry[2][0];
    transform.col0.quad.m128_f32[3] = 0.0f;
    transform.col1.quad.m128_f32[0] = rot.entry[0][1];
    transform.col1.quad.m128_f32[1] = rot.entry[1][1];
    transform.col1.quad.m128_f32[2] = rot.entry[2][1];
    transform.col1.quad.m128_f32[3] = 0.0f;
    transform.col2.quad.m128_f32[0] = rot.entry[0][2];
    transform.col2.quad.m128_f32[1] = rot.entry[1][2];
    transform.col2.quad.m128_f32[2] = rot.entry[2][2];
    transform.col2.quad.m128_f32[3] = 0.0f;

    hkVector4_12110c0 translation;
    translation.quad.m128_f32[0] = posX * kHavokScale;
    translation.quad.m128_f32[1] = posY * kHavokScale;
    translation.quad.m128_f32[2] = posZ * kHavokScale;
    translation.quad.m128_f32[3] = 0.0f;
    transform.translation.quad = translation.quad;

    phantom->SetTransform(&transform);

    PhantomWrapper_12110c0* const probe = phantom;
    if (hkpCollidable_12110c0* const collidable = probe->GetCollidableRW()) {
        collidable->collisionFilterInfo = 0x30022;
    }
    probe->UpdateCollisionFilter();

    hkpAllCdBodyPairTempCollector_12110c0 collector;
    collector.Reset();
    hkpWorld_12110c0* const               hkWorld = world->GetHavokWorld();
    {
        WorldLock_12110c0 lock(*world, WorldLockMode_12110c0::kRead);
        hkWorld->getPenetrations(phantom->GetCollidable(), *hkWorld->collisionInput, collector);
    }

    const std::int32_t hitCount = collector.hits.size;
    if (hitCount > 0) {
        bool hasSolidHit = false;
        for (std::int32_t i = 0; i < hitCount; ++i) {
            if (a_result.obstacle != nullptr) {
                break;
            }
            const hkpCollidable_12110c0* const hit = collector.hits.data[i].rootCollidableB;
            if (!hit) {
                continue;
            }
            if (hit->shape && hit->shape->userData) {
                const std::uint32_t shapeKey = collector.hits.data[i].shapeKeyB;
                const std::uint32_t material = (shapeKey != 0xFFFFFFFFu)
                    ? GetSubShapeMaterial(hit->shape->userData, shapeKey)
                    : hit->shape->userData->materialID;
                hasSolidHit = hasSolidHit || !IsIgnoredMaterial(material);
            }
            g_pathing31ec8d8->ResolveObstacle(hit, a_result.obstacle);
        }
        if (hasSolidHit) {
            a_result.status = 0;
        }
    }

    return true;
}
