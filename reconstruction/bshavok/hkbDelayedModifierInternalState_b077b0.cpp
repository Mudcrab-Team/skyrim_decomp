// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb077b0 hkbDelayedModifierInternalState::Create
// CI hash: 0xb077b0 ?Create@hkbDelayedModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbDelayedModifierInternalState_b077b0.h"

#include <new>

hkbDelayedModifierInternalState* hkbDelayedModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbDelayedModifierInternalState));
    return ::new (block) hkbDelayedModifierInternalState;
}
