// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbDampingModifierInternalState, hkbDampingModifierInternalState::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); the members after the base are not read here, only the object size (0x50) is known
#pragma once

#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// A partial view of hkbDampingModifierInternalState: its own members are not modelled.
class hkbDampingModifierInternalState : public hkReferencedObjectInlineView
{
public:
    // Makes a new, empty object from the thread's memory router.
    static hkbDampingModifierInternalState* Create();

    std::uint64_t unk10;  // 10

    std::uint64_t unk18;  // 18

    std::uint64_t unk20;  // 20

    std::uint64_t unk28;  // 28

    std::uint64_t unk30;  // 30

    std::uint64_t unk38;  // 38

    std::uint64_t unk40;  // 40

    std::uint64_t unk48;  // 48
};
static_assert(sizeof(hkbDampingModifierInternalState) == 0x50, "hkbDampingModifierInternalState size");
