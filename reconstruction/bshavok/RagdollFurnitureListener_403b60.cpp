// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code through RagdollFurnitureListener_403b60.h; names from a sibling symbol file through bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x403b60 RagdollFurnitureListener::EntityRemovedCallback
// CI hash: 0x403b60 ?EntityRemovedCallback@RagdollFurnitureListener@@UEAAXPEAVhkpEntity@@@Z
// 0x403c80 RagdollFurnitureListener::EntitySetMotionTypeCallback
// CI hash: 0x403c80 ?EntitySetMotionTypeCallback@RagdollFurnitureListener@@UEAAXPEAVhkpEntity@@@Z
// kKeyframedMotion, lock, entity: GUESS(low)
// Adapted bodies: none
#include "RagdollFurnitureListener_403b60.h"

namespace
{
    // The motion type of a body that only the game moves.
    constexpr std::uint8_t kKeyframedMotion = 4;
}

// An entity that leaves the world needs no listener any more.
void RagdollFurnitureListener::EntityRemovedCallback(hkpEntity* a_entity)
{
    if (a_entity) {
        WorldLock lock(reinterpret_cast<ahkpWorld*>(a_entity->m_world), WorldLockMode::kWrite);
        ListenedEntity& entity = static_cast<ListenedEntity&>(*a_entity);
        if (entity.GetEntityListeners().IndexOf(this) != -1) {
            entity.RemoveEntityListener(this);
        }
        if (entity.GetContactListeners().IndexOf(this) != -1) {
            entity.RemoveContactListener(this);
        }
    }
}

// An entity that no longer moves by itself needs no listener either.
void RagdollFurnitureListener::EntitySetMotionTypeCallback(hkpEntity* a_entity)
{
    if (a_entity && a_entity->motion.type != kKeyframedMotion) {
        WorldLock lock(reinterpret_cast<ahkpWorld*>(a_entity->m_world), WorldLockMode::kWrite);
        ListenedEntity& entity = static_cast<ListenedEntity&>(*a_entity);
        if (entity.GetEntityListeners().IndexOf(this) != -1) {
            entity.RemoveEntityListener(this);
        }
        if (entity.GetContactListeners().IndexOf(this) != -1) {
            entity.RemoveContactListener(this);
        }
    }
}
