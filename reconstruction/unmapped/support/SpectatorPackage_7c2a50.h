// Source exposure: mixed (the pinned image listing and its virtual table names; CommonLibSSE-NG declarations and sibling declarations through Obj7c0290.h and the headers it includes; run-time type information); bscore/BSTArray.h labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x26d350 (skyrim_shared/forms/TESEffectShader_26d350.h).
// SpectatorPackage: EXE_RTTI
// Base496dd0, Array7c2a50, unk08, spectators, node: GUESS(low)
// compared: 0x7c2a50
// DestroyRange, DetachChild2, NiAVObject, Obj7c2b70, parent: from unmapped/support/Obj7c0290.h, labelled there
// BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstdint>

#include "Obj7c0290.h"
#include "../../bscore/BSTArray.h"

// The part of the package that its own destructor handles.
class Base496dd0
{
public:
    virtual ~Base496dd0();  // callee at 0x496dd0

    std::uint8_t unk08[0xF8];
};

// An array of the entries of this package that destroys them and gives the storage back.
struct Array7c2a50 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    // Destroys every entry and frees the storage.
    inline ~Array7c2a50()
    {
        if (data) {
            reinterpret_cast<Obj7c2b70*>(this)->DestroyRange(0, size);
            Free();
            size = 0;
        }
    }
};

// A package that keeps a list of entries and one scene object.
class SpectatorPackage : public Base496dd0
{
public:
    SpectatorPackage();
    ~SpectatorPackage() override;

    Array7c2a50           spectators;
    NiPointer<NiAVObject> node;
};
static_assert(sizeof(SpectatorPackage) == 0x120, "SpectatorPackage size");
