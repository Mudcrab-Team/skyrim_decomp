// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb06620 hkbCharacterControllerModifierInternalState::Create
// CI hash: 0xb06620 ?Create@hkbCharacterControllerModifierInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbCharacterControllerModifierInternalState_b06620.h"

#include <new>

hkbCharacterControllerModifierInternalState* hkbCharacterControllerModifierInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbCharacterControllerModifierInternalState));
    return ::new (block) hkbCharacterControllerModifierInternalState;
}
