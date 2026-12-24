// Source exposure: mixed (CrashLogger PDB names; community-headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x527440 Function527440
// CI hash: 0x527440 ?Function527440@@YA_NPEBVBGSWaterUpdateI@BGSWaterCollisionManager@@@Z
// Adapted bodies: none
#include "FreeFunction_527440.h"

// Tells whether the physics object that the wrapper of this object holds is in a world.
inline bool IsInWorld(const hkpWorldObject* a_object)
{
    if (!a_object || !a_object->userData) {
        return false;
    }
    const auto* object = static_cast<const hkpWorldObject*>(a_object->userData->referencedObject);
    bool inWorld = false;
    if (object) {
        inWorld = object->world != nullptr;
    }
    return inWorld;
}

// Tells whether a box of water is switched on and placed in a world.
bool Function527440(const BGSWaterCollisionManager::BGSWaterUpdateI* a_update)
{
    bool active = (a_update->flags & BGSWaterCollisionManager::BGSWaterUpdateI::kInactive) == 0;
    if (active) {
        active = IsInWorld(&static_cast<const BGSWaterCollisionManager::bshkAutoWater&>(*a_update));
    }
    return active;
}
