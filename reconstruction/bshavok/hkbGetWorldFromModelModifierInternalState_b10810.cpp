// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb10810 hkbGetWorldFromModelModifierInternalState::Create
// CI hash: 0xb10810 ?Create@hkbGetWorldFromModelModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbGetWorldFromModelModifierInternalState_b10810.h"

#include <new>

hkbGetWorldFromModelModifierInternalState* hkbGetWorldFromModelModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbGetWorldFromModelModifierInternalState));
    return ::new (block) hkbGetWorldFromModelModifierInternalState;
}
