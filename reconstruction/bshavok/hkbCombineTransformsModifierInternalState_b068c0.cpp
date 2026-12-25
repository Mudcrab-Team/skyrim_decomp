// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb068c0 hkbCombineTransformsModifierInternalState::Create
// CI hash: 0xb068c0 ?Create@hkbCombineTransformsModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbCombineTransformsModifierInternalState_b068c0.h"

#include <new>

hkbCombineTransformsModifierInternalState* hkbCombineTransformsModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbCombineTransformsModifierInternalState));
    return ::new (block) hkbCombineTransformsModifierInternalState;
}
