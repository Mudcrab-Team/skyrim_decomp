// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb1d0f0 hkbGeneratorTransitionEffectInternalState::Create
// CI hash: 0xb1d0f0 ?Create@hkbGeneratorTransitionEffectInternalState@@SAPEAV1@XZ
// Adapted bodies: none.
#include "hkbGeneratorTransitionEffectInternalState_b1d0f0.h"

#include <new>

hkbGeneratorTransitionEffectInternalState* hkbGeneratorTransitionEffectInternalState::Create()
{
    void* block = AllocateBlock(sizeof(hkbGeneratorTransitionEffectInternalState));
    return ::new (block) hkbGeneratorTransitionEffectInternalState;
}
