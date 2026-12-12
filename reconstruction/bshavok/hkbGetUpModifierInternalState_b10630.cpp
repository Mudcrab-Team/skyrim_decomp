// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb10630 hkbGetUpModifierInternalState::Create
// CI hash: 0xb10630 ?Create@hkbGetUpModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbGetUpModifierInternalState_b10630.h"

#include <new>

hkbGetUpModifierInternalState* hkbGetUpModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbGetUpModifierInternalState));
    return ::new (block) hkbGetUpModifierInternalState;
}
