// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb06d20 hkbComputeRotationFromAxisAngleModifierInternalState::Create
// CI hash: 0xb06d20 ?Create@hkbComputeRotationFromAxisAngleModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbComputeRotationFromAxisAngleModifierInternalState_b06d20.h"

#include <new>

hkbComputeRotationFromAxisAngleModifierInternalState* hkbComputeRotationFromAxisAngleModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbComputeRotationFromAxisAngleModifierInternalState));
    return ::new (block) hkbComputeRotationFromAxisAngleModifierInternalState;
}
