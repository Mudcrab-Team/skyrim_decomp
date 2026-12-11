// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterControllerModifierInternalState, hkbCharacterControllerModifierInternalState::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk18, unk20, unk28: GUESS(low); the members after the base are not read here, only the object size (0x30) is known
#pragma once

#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// A partial view of hkbCharacterControllerModifierInternalState: its own members are not modelled.
class hkbCharacterControllerModifierInternalState : public hkReferencedObjectInlineView
{
public:
    // Makes a new, empty object from the thread's memory router.
    static hkbCharacterControllerModifierInternalState* Create();

    std::uint64_t unk10;  // 10

    std::uint64_t unk18;  // 18

    std::uint64_t unk20;  // 20

    std::uint64_t unk28;  // 28
};
static_assert(sizeof(hkbCharacterControllerModifierInternalState) == 0x30, "hkbCharacterControllerModifierInternalState size");
