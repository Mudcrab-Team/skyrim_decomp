// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb14840 hkbMoveCharacterModifierInternalState::Create
// CI hash: 0xb14840 ?Create@hkbMoveCharacterModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbMoveCharacterModifierInternalState_b14840.h"

#include <new>

hkbMoveCharacterModifierInternalState* hkbMoveCharacterModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbMoveCharacterModifierInternalState));
    return ::new (block) hkbMoveCharacterModifierInternalState;
}
