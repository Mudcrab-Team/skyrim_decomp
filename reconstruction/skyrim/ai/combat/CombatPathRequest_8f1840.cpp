// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT_8e8d90.h, CrashLogger PDB names and layout and CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8f1840 CombatPathRequest<CombatPathingRequestStandard>::Slot12
// CI hash: 0x8f1840 ?Slot12@?$CombatPathRequest@VCombatPathingRequestStandard@@@@QEAAPEAVCombatPathingRequestStandard@@XZ
// CombatPathRequest, CombatPathingRequestStandard: EXE_RTTI; labelled in CombatPathT_8e8d90.h
// Slot12: GUESS(low); the name CombatPathT_8ea590.h gives the callee of that virtual slot
#include "CombatPathT_8e8d90.h"

template <class T>
T* CombatPathRequest<T>::Slot12()
{
    pathingRequest.reset(new T(*pathingRequest._ptr));
    return pathingRequest._ptr;
}

// guess: makes the pathing request of a standard combat path its own, so that the path can change it.
template CombatPathingRequestStandard* CombatPathRequest<CombatPathingRequestStandard>::Slot12();
