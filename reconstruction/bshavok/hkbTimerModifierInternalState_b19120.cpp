// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb19120 hkbTimerModifierInternalState::Create
// CI hash: 0xb19120 ?Create@hkbTimerModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbTimerModifierInternalState_b19120.h"

#include <new>

hkbTimerModifierInternalState* hkbTimerModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbTimerModifierInternalState));
    return ::new (block) hkbTimerModifierInternalState;
}
