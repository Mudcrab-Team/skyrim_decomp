// Source exposure: mixed (the pinned image listing; community declarations and the other sources named by the included headers).
// Code origin: adapted from 0x6d3890 (reconstruction/skyrim/ai/Actor_6d3890.cpp) and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6d32c0 Actor::Function6d32c0
// CI hash: 0x6d32c0 ?Function6d32c0@Actor@@QEAA_NAEAV?$NiPointer@VActor@@@@@Z
// Actor::Function6d32c0: GUESS(low) STANDIN; CrashLogger calls 0x6d32c0 GetMount, a name main gives 0x6d3890
// Adapted bodies: Actor::Function6d32c0, adapted from 0x6d3890 (reconstruction/skyrim/ai/Actor_6d3890.cpp).
#include "Actor_6d32c0.h"

// Hands out the actor of the mount interaction, unless that actor or this one fails the IsUnk1 test.
bool Actor::Function6d32c0(NiPointer<Actor>& a_outActor)
{
    BSTSmartPointer<RefrInteraction> interaction;
    if (!IsUnk1() && extraList.HasType(ExtraDataList::kInteraction) && GetMountInteraction(interaction) &&
        interaction->Function78c890(a_outActor) && !a_outActor->IsUnk1()) {
        a_outActor = nullptr;
    }
    return a_outActor != nullptr;
}
