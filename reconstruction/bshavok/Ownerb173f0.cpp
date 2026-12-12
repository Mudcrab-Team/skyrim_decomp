// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xb19120 (bshavok/hkbTimerModifierInternalState_b19120): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xb173f0 Ownerb173f0::Functionb173f0
// CI hash: 0xb173f0 ?Functionb173f0@Ownerb173f0@@SAPEAV1@XZ
#include "Ownerb173f0.h"
#include <new>

// guess: same compiled code as matched 0xb19120 apart from relocated fields; its role here is not established.
Ownerb173f0* Ownerb173f0::Functionb173f0()
{
    void* block = AllocateBlock(sizeof(Ownerb173f0));
    return ::new (block) Ownerb173f0;
}
