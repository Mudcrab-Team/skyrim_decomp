// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa00b30 papyrus::Actor::GetForcedLandingMarker
// Adapted bodies: none
#include "Actor_a00b30.h"

// Looks up the actor's forced landing marker reference from its extra data list.
TESObjectREFR* papyrus::Actor::GetForcedLandingMarker(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self)
{
    TESObjectREFR* result = nullptr;
    ExtraDataList* const extra = &a_self->extraList;
    if (extra) {
        const ObjectRefHandlePtr markerPtr(extra->GetForcedLandingMarker());
        result = markerPtr.get();
    }
    return result;
}
