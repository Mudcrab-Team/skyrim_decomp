// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e7fc0 AIProcess_6e7fc0::Function6e7fc0
// CI hash: 0x6e7fc0 ?Function6e7fc0@AIProcess_6e7fc0@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "AIProcess_6e7fc0.h"

// Brings a freshly loaded actor into the pose of its package: starts the flight of one that flies, shows the procedures to
// the pose visitor, and seats one that has an interaction with a mount.
void AIProcess_6e7fc0::Function6e7fc0(Actor* a_actor)
{
    if (unk00[1] && a_actor && !a_actor->IsInRagdollState()) {
        AutoMemContext context(kMemoryContext73);
        TESPackage*    package = GetRunOncePackage();
        if (!package) {
            package = currentPackage.package;
        }
        ActorPackage* const running = GetCurrentPackage();
        if (package && running && Function6eb500(a_actor, package)) {
            BSSpinLockGuard_6e7fc0 guard(running->packageLock);
            Actor_6e7fc0* const    flyer = static_cast<Actor_6e7fc0*>(a_actor);
            if (flyer->Function673b40() && (package->packType == kProcedure1A || package->packType == kProcedure27) && a_actor->Get3D2() &&
                !g_object3223e18->IsUnk340Bit1()) {
                flyer->StartFlight(FLY_STATE_6e7fc0::kCruising);
            }
            InitActorAnimPose_6e7fc0 visitor;
            Function6e7dd0(a_actor, running, visitor, g_frameTime3275608, true, false);
        }
        if (!a_actor->IsUnk1() && a_actor->extraList.HasType(ExtraDataList::kInteraction)) {
            a_actor->Unk0AC();
        }
    }
}
