// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7f4c80 ArrowProjectile_7f4c80::ResetCollisionLayer
// Adapted bodies: none.
#include "ArrowProjectile_7f4c80.h"

// Put the projectile's physics body on collision layer 4 and add it back to the cell's world.
void ArrowProjectile_7f4c80::ResetCollisionLayer(WorldObject_7f4c80* a_object)
{
    if (!a_object) {
        CollisionObject_7f4c80* collision = Get3D()->GetCollisionObject_405a50();
        if (!collision) {
            return;
        }
        a_object = collision->GetWorldObject_2fa190();
        if (!a_object) {
            return;
        }
    }
    std::uint32_t filterInfo = 0;
    HavokObject_7f4c80* havokObject = a_object->havokObject;
    Collidable_7f4c80* current = havokObject;
    if (havokObject && current) {
        filterInfo = current->filterInfo;
    }
    Collidable_7f4c80* collidable = a_object->GetCollidable_1047b20();
    if (collidable) {
        collidable->filterInfo = (filterInfo & ~0x7Fu) | 4;
    }
    a_object->Update_1047ba0();
    if (parentCell) {
        PhysicsWorld_7f4c80* world = parentCell->GetWorld_2be9b0();
        if (world) {
            a_object->AddToWorld(world);
        }
    }
}
