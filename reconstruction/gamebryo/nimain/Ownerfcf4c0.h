// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled below. Stamped as a twin of matched 0xfce9b0 (gamebryo/nimain/BSMultiBoundAABB_fce9b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerfcf4c0 size: CRASHLOGGER_PDB(59818@2026.10.24); 0x40 bytes, as in the generated layout
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManagerState369ac98, g_memoryManager369a810: GUESS(low)
// Functionfcf4c0, Ownerfcf4c0: GUESS(low) STANDIN
// BSMultiBoundShape, InitHeap_cde810, AllocateFromHeap_cde250: GUESS(low) STANDIN
#pragma once
#include "BSMultiBoundAABB_fce9b0.h"

class Ownerfcf4c0 : public BSMultiBoundShape
{
public:
    // Instances come from the game heap, whose singleton is initialised on first use.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitHeap_cde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return AllocateFromHeap_cde250(&g_memoryManager369a810, a_size, 0u, false);
    }

    Ownerfcf4c0();
    ~Ownerfcf4c0() override;

    static Ownerfcf4c0* Functionfcf4c0();

    std::uint32_t unk18;  // 18
    NiPoint3      center; // 1C, the box centre
    std::uint32_t unk28;  // 28
    NiPoint3      size;   // 2C, the box half extents (a guess)
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};
static_assert(offsetof(Ownerfcf4c0, center) == 0x1C, "box centre offset");
static_assert(offsetof(Ownerfcf4c0, size) == 0x2C, "box extent offset");
static_assert(sizeof(Ownerfcf4c0) == 0x40, "bound box size (CrashLogger layout)");
