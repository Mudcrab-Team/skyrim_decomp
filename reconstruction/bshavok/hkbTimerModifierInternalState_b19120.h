// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbTimerModifierInternalState, hkbTimerModifierInternalState::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10: GUESS(low); the members after the base are not read here, only the object size (0x18) is known
#pragma once

#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// A partial view of hkbTimerModifierInternalState: its own members are not modelled.
class hkbTimerModifierInternalState : public hkReferencedObjectInlineView
{
public:
    // Makes a new, empty object from the thread's memory router.
    static hkbTimerModifierInternalState* Create();

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(hkbTimerModifierInternalState) == 0x18, "hkbTimerModifierInternalState size");
