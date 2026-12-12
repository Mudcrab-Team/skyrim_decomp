// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb09d00 hkbEventDrivenModifierInternalState::Create
// CI hash: 0xb09d00 ?Create@hkbEventDrivenModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbEventDrivenModifierInternalState_b09d00.h"

#include <new>

hkbEventDrivenModifierInternalState* hkbEventDrivenModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbEventDrivenModifierInternalState));
    return ::new (block) hkbEventDrivenModifierInternalState;
}
