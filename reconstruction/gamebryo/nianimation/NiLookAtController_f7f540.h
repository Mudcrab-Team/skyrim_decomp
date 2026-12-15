// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSFrustumFOVController_f8d610, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController, NiTimeController: EXE_RTTI
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
// Functionf7f540, lookFlags, lookAt, flags, unk08, unk12, unk4A: GUESS(low); the inline constructor clears the two trailing fields and one base flag bit
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class NiObject;

class NiTimeController
{
public:
    NiTimeController();
    virtual ~NiTimeController();

    std::uint8_t unk08[8];      // 08
    std::uint16_t flags;        // 10
    std::uint8_t unk12[0x36];   // 12
};
static_assert(sizeof(NiTimeController) == 0x48, "time controller base size");

class NiLookAtController : public NiTimeController
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    // throw(): the compared factory has one EH state per scope and none for the inlined allocator, which a noexcept one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiLookAtController() : NiTimeController()
    {
        lookAt = nullptr;
        lookFlags = 0;
        flags = static_cast<std::uint16_t>(flags & 0xFFBF);
    }

    // Builds an empty look-at controller.
    static NiLookAtController* Functionf7f540();

    std::uint16_t lookFlags;    // 48
    std::uint8_t unk4A[6];      // 4A
    NiObject* lookAt;           // 50
};
static_assert(sizeof(NiLookAtController) == 0x58, "look-at controller size");
