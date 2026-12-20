// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xb19120 (bshavok/hkbTimerModifierInternalState_b19120): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb173f0, Ownerb173f0: GUESS(low) STANDIN
// unk10: GUESS(low) STANDIN
#pragma once
#include "hkbTimerModifierInternalState_b19120.h"
#include <new>

// A partial view of Ownerb173f0: its own members are not modelled.
class Ownerb173f0 : public hkReferencedObjectInlineView
{
public:
    // Makes a new, empty object from the thread's memory router.
    static Ownerb173f0* Functionb173f0();

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Ownerb173f0) == 0x18, "Ownerb173f0 size");
