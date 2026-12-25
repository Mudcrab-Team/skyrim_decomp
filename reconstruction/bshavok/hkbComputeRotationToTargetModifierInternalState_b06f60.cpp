// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb06f60 hkbComputeRotationToTargetModifierInternalState::Create
// CI hash: 0xb06f60 ?Create@hkbComputeRotationToTargetModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbComputeRotationToTargetModifierInternalState_b06f60.h"

#include <new>

hkbComputeRotationToTargetModifierInternalState* hkbComputeRotationToTargetModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbComputeRotationToTargetModifierInternalState));
    return ::new (block) hkbComputeRotationToTargetModifierInternalState;
}
