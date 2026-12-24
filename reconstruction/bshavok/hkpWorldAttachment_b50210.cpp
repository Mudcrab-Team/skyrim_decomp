// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb50210 hkpWorldAttachment::SetObject
// CI hash: 0xb50210 ?SetObject@hkpWorldAttachment@@QEAAXPEBVhkReferencedObject@@@Z
// Adapted bodies: none
#include "hkpWorldAttachment_b50210.h"

// Changes the object, and tells the world about both.
void hkpWorldAttachment::SetObject(const hkReferencedObject* a_object)
{
    if (object) {
        if (world) {
            world->Detach(this, object);
        }
        object->RemoveReference();
        object = nullptr;
    }
    object = a_object;
    object->AddReference();
    if (world) {
        world->Attach(this, object);
    }
}
