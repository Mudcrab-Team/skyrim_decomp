// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; executable RTTI; the pinned image listing; locations in the FNV, FO3, and FO4 siblings reported by tools/check_origin.py after drafting, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-ob1-root-includes.json
// 0x4cf2c0 NiAVObject::AddNavmeshObstaclesRecursive
// CI hash: 0x4cf2c0 ?AddNavmeshObstaclesRecursive@NiAVObject@@QEAA_NAEBV?$NiPointer@VBSNavmeshReferenceObstacleArray@@@@_N@Z
// Adapted bodies: none known. Helper resemblances in NiAVObject_4cf2c0.h are declared there; bodies adapted from community sources are listed above; tools/check_origin.py reports none other above its threshold at CharmedBaryon/CommonLibSSE-NG@b93280e, powerof3/CommonLibSSE@654e55f, momusdigital/fnv_decomp@2b07cb3, momusdigital/f3_decomp@f5bac1b, momusdigital/f4_decomp@ac7151e.
#include "NiAVObject_4cf2c0.h"

// Adds a navmesh obstacle for every rigid body on an obstacle layer, in this object and below it.
bool NiAVObject::AddNavmeshObstaclesRecursive(const NiPointer<BSNavmeshReferenceObstacleArray>& a_obstacles, bool a_flag)
{
    if (NiObject* const object = collisionObject.get()) {
        if (bhkCollisionObject* collision = AsBhkCollisionObject(object)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                const BGSCollisionLayer* layer = BGSCollisionLayer::GetCollisionLayerFromIndex(body->GetCollisionFilter().GetLayer());
                if (layer && layer->IsNavmeshObstacle()) {
                    NiPointer<BSNavmeshObstacleData> obstacle(new BSNavmeshObstacleData());
                    obstacle->owner = a_obstacles.get();
                    obstacle->rigidBody = body;
                    obstacle->unk99 = a_flag;
                    obstacle->Function4cf4a0();
                    a_obstacles->ObstacleA.Add(obstacle);
                }
            }
        }
    }
    if (NiNode* node = AsNode()) {
        for (std::uint32_t i = 0; i < node->children.firstFree; ++i) {
            if (NiAVObject* child = node->children.GetAt(i)) {
                child->AddNavmeshObstaclesRecursive(a_obstacles, a_flag);
            }
        }
    }
    return true;
}
