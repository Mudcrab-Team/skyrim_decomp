// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156af80 NiCollisionObject::Function156af80
// Adapted bodies: none
#include "NiCollisionObject.h"

void NiCollisionObject::Function156af80(NiAVObject* a_sceneObject)
{
    sceneObject = a_sceneObject;
    if (a_sceneObject && a_sceneObject->collisionObject != this) {
        a_sceneObject->collisionObject = this;
        NiCollisionObject* collision = a_sceneObject->collisionObject;
        if (collision && collision->sceneObject != a_sceneObject) {
            collision->Unk_25(a_sceneObject);
        }
    }
}
