// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb039a0 hkbManualSelectorGeneratorInternalState::Create
// CI hash: 0xb039a0 ?Create@hkbManualSelectorGeneratorInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbManualSelectorGeneratorInternalState_b039a0.h"

#include <new>

hkbManualSelectorGeneratorInternalState* hkbManualSelectorGeneratorInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbManualSelectorGeneratorInternalState));
    return ::new (block) hkbManualSelectorGeneratorInternalState;
}
