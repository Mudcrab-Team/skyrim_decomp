// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb14490 hkbLookAtModifierInternalState::Create
// CI hash: 0xb14490 ?Create@hkbLookAtModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbLookAtModifierInternalState_b14490.h"

#include <new>

hkbLookAtModifierInternalState* hkbLookAtModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbLookAtModifierInternalState));
    return ::new (block) hkbLookAtModifierInternalState;
}
