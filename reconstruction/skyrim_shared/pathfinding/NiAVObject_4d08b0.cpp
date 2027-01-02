// Source exposure: mixed (the pinned image listing; the project's own draft of this function; project headers with the sibling-build, community and CrashLogger names labelled there).
// Code origin: adapted from the merged twin skyrim_shared/pathfinding/NiAVObject_4cf2c0.cpp of this repository; what is done with the body is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d08b0 Function4d08b0
// Adapted bodies: the search for the body and the walk over the children follow NiAVObject::AddNavmeshObstaclesRecursive in NiAVObject_4cf2c0.cpp (matched 0x4cf2c0).
#include "NiAVObject_4d08b0.h"

// Fills a_data from the first rigid body on an obstacle layer, in this object or below it, and
// returns whether there was one.
bool Function4d08b0(NiAVObject* a_object, BSNavmeshObstacleData* a_data)
{
    if (NiObject* const object = a_object->collisionObject.get()) {
        if (bhkCollisionObject* collision = AsBhkCollisionObject(object)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                const BGSCollisionLayer* layer = BGSCollisionLayer::GetCollisionLayerFromIndex(body->GetCollisionFilter().GetLayer());
                if (layer && layer->IsNavmeshObstacle()) {
                    a_data->owner = nullptr;
                    a_data->rigidBody = body;
                    a_data->Function4cf4a0();
                    return true;
                }
            }
        }
    }
    if (NiNode* node = a_object->AsNode()) {
        for (std::uint32_t i = 0; i < node->children.firstFree; ++i) {
            if (NiAVObject* child = node->children.GetAt(i)) {
                if (Function4d08b0(child, a_data)) {
                    return true;
                }
            }
        }
    }
    return false;
}
