// Near miss: 85.42% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1053330 NiAVObject::CollectAllHavokObjects
// Adapted bodies: none
#include "include/1053330/NiAVObject_1053330.h"

void NiAVObject::CollectAllHavokObjects(NiAVObject* object, hkArray<hkpRigidBody*>& bodies)
{
    if (object) {
        bhkCollisionObject* collision = object->GetCollisionObject();
        if (collision) {
            bhkRigidBody* rigidBody = collision->GetRigidBody();
            if (rigidBody) {
                bodies.Add(rigidBody->referencedObject);
            }
        }
        NiNode* node = object->AsNode();
        if (node) {
            for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
                CollectAllHavokObjects(node->children._data[i].get(), bodies);
            }
        }
    }
}
