// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; this project's unit for 0x715100 and the declarations of its header, labelled there; the pinned image listing).
// Code origin: follows the merged body 0x715100 of skyrim/ai/AIProcess_6ed650.cpp (adapted there from the sibling momusdigital/f4_decomp@ac7151ed); what differs is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_a_o2.cpp:9 (ProcessSurfaceOneHour_High, by way of the merged body named above)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x714f00 AIProcess::Function714f00
// CI hash: 0x714f00 ?Function714f00@AIProcess@@AEAAXPEAVActor@@@Z
// Adapted bodies: the compared body, from the merged body 0x715100
#include "AIProcess_714f00.h"

namespace
{
    // A swimmer aims this far above the water, and the goal counts as reached within the same distance.
    constexpr float kSurfaceMargin = 25.0f;
}

// Sends the actor to the surface of the water once its path has ended. For an actor for which Function673a50 holds it ends the
// run-once package and stops the movement instead.
// NOTE: the headers name Function673a50 as a member of Character only, so the actor is seen as one for this call.
void AIProcess::Function714f00(Actor* apActor)
{
    if (!apActor) {
        return;
    }

    if (!static_cast<const Character*>(apActor)->Function673a50()) {
        if (apActor->IsPathingComplete() || apActor->DidPathingFail()) {
            NiPoint3 surfacepos = apActor->Location;
            surfacepos.z = apActor->GetWaterHeight() + kSurfaceMargin;

            BSTSmartPointer<PathingRequest> spRequest(new PathingRequest());
            // Both calls want a pointer to the base class.
            apActor->BuildRequest(BSTSmartPointer<BSPathingRequest>(spRequest.get()), surfacepos, apActor->GetParentCell(), apActor->GetWorldSpace(), kSurfaceMargin, nullptr);
            spRequest->goal.zDelta = kSurfaceMargin;
            spRequest->searchParameters.flags |= BSPathingSearchParameters::kSearchFlag1;
            apActor->SetPathfindingGoal(BSTSmartPointer<BSPathingRequest>(spRequest.get()));
        }
    } else {
        ClearRunOncePackage(apActor);
        apActor->StopMoving(1.0f);
    }
}
