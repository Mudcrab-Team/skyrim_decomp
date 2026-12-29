// Near miss: 48.5 alignment distance | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x754110 PlayerCharacter::DestroyMouseSprings
// Adapted bodies: bhkWorldWriteLockGuard in the included header follows WorldLock in reconstruction/bshavok/bhkRigidBody.h (MIT), specialized to write mode.
#include "include/754110/PlayerCharacter_754110.h"

// Releases every grab spring, clears the grabbed reference and tells listeners that the release happened.
void PlayerCharacter::DestroyMouseSprings()
{
    AutoMemContext context(kActionMemoryContext);

    for (std::uint32_t i = 0; i < grabSpring._size; ++i) {
        if (!grabSpring.data()[i]) {
            continue;
        }

        grabSpring.data()[i]->RemoveFromCurrentWorld();
        const auto* action = static_cast<const hkpMouseSpringAction*>(grabSpring.data()[i]->referencedObject);
        hkpRigidBody* const body = action ? action->entity : nullptr;
        if (body) {
            bhkWorldWriteLockGuard const guard(body->world);
            body->Activate();
        }

        auto*& slot = grabSpring.data()[i];
        bhkMouseSpringAction* const spring = slot;
        if (spring) {
            slot = nullptr;
            spring->DecRefCount();
        }
    }

    grabSpring.Clear(true);
    RemoveTracked(4, nullptr);
    grabType = 0;
    grabObjectWeight = 0.0f;

    NiPointer<TESObjectREFR> grabbed;
    ResolveHandle17ebe0(grabbedObject, grabbed);
    if (grabbed && grabbed->AsReference2()) {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESGrabReleaseEvent event(grabbed, false);
        holder->grabReleaseEvent.SendEvent(&event);
    }

    grabbedObject.handle = g_invalidHandle219e55c;
    playerFlags.shouldUpdateCrosshair = true;
    UpdateCachedValueData();
    UpdateMovementSpeed();
}
