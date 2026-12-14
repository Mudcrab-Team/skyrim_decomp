// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb06b10 hkbComputeDirectionModifierInternalState::Create
// CI hash: 0xb06b10 ?Create@hkbComputeDirectionModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbComputeDirectionModifierInternalState_b06b10.h"

#include <new>

hkbComputeDirectionModifierInternalState* hkbComputeDirectionModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbComputeDirectionModifierInternalState));
    return ::new (block) hkbComputeDirectionModifierInternalState;
}
