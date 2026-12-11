// Near miss: 64.29% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1051e40 NiAVObject::VisitRigidBodies1051e40
// Adapted bodies: none
#include "include/1051e40/NiAVObject_1051e40.h"

void NiAVObject::VisitRigidBodies1051e40(NiAVObject* object, bool flag)
{
    if (!object) {
        return;
    }
    bhkCollisionObject* collision = object->GetCollisionObject();
    if (collision) {
        bhkRigidBody* rigidBody = collision->GetRigidBody();
        if (rigidBody) {
            if (rigidBody->IsOnHandledLayer()) {
                rigidBody->Function1048340(flag);
            }
        }
    }
    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            VisitRigidBodies1051e40(node->children._data[i].get(), flag);
        }
    }
}
