// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb19310 hkbTransformVectorModifierInternalState::Create
// CI hash: 0xb19310 ?Create@hkbTransformVectorModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbTransformVectorModifierInternalState_b19310.h"

#include <new>

hkbTransformVectorModifierInternalState* hkbTransformVectorModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbTransformVectorModifierInternalState));
    return ::new (block) hkbTransformVectorModifierInternalState;
}
