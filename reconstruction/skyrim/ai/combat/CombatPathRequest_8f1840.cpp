// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT_8e8d90.h, CrashLogger PDB names and layout and CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8f1840 CombatPathRequest<CombatPathingRequestStandard>::Slot12
// CI hash: 0x8f1840 ?Slot12@?$CombatPathRequest@VCombatPathingRequestStandard@@@@QEAAPEAVCombatPathingRequestStandard@@XZ
// Labels: see the header.
#include "CombatPathRequest_8f1840.h"

// Replaces the held pathing request with a copy of it and returns the copy.
template <class T>
T* CombatPathRequest<T>::Slot12()
{
    pathingRequest.reset(new T(*pathingRequest._ptr));
    return pathingRequest._ptr;
}

// guess: makes the pathing request of a standard combat path its own, so that the path can change it.
template CombatPathingRequestStandard* CombatPathRequest<CombatPathingRequestStandard>::Slot12();
