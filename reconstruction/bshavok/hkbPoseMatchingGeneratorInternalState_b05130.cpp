// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb05130 hkbPoseMatchingGeneratorInternalState::Create
// CI hash: 0xb05130 ?Create@hkbPoseMatchingGeneratorInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbPoseMatchingGeneratorInternalState_b05130.h"

#include <new>

hkbPoseMatchingGeneratorInternalState* hkbPoseMatchingGeneratorInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbPoseMatchingGeneratorInternalState));
    return ::new (block) hkbPoseMatchingGeneratorInternalState;
}
