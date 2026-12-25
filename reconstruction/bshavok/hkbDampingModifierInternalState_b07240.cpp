// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb07240 hkbDampingModifierInternalState::Create
// CI hash: 0xb07240 ?Create@hkbDampingModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbDampingModifierInternalState_b07240.h"

#include <new>

hkbDampingModifierInternalState* hkbDampingModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbDampingModifierInternalState));
    return ::new (block) hkbDampingModifierInternalState;
}
