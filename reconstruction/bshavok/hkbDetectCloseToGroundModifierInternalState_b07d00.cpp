// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb07d00 hkbDetectCloseToGroundModifierInternalState::Create
// CI hash: 0xb07d00 ?Create@hkbDetectCloseToGroundModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbDetectCloseToGroundModifierInternalState_b07d00.h"

#include <new>

hkbDetectCloseToGroundModifierInternalState* hkbDetectCloseToGroundModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbDetectCloseToGroundModifierInternalState));
    return ::new (block) hkbDetectCloseToGroundModifierInternalState;
}
