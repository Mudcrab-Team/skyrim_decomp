// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled below. Stamped as a twin of matched 0x14e8a90 (gamebryo/nimain/BSLeafAnimNode_14e8a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner14e8880 size: CRASHLOGGER_PDB(59818@2026.10.24); 0x170 bytes, as in the generated layout
// g_memoryManagerState369ac98, g_memoryManager369a810: GUESS(low)
// Function14e8880, Owner14e8880: GUESS(low) STANDIN
// BSFadeNode, InitHeap_cde810, AllocateFromHeap_cde250: GUESS(low) STANDIN
#pragma once
#include "BSLeafAnimNode_14e8a90.h"

class Owner14e8880 : public BSFadeNode
{
public:
    // Scene nodes come from the game heap, whose singleton is initialised on first use.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitHeap_cde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return AllocateFromHeap_cde250(&g_memoryManager369a810, a_size, 0u, false);
    }

    Owner14e8880();
    ~Owner14e8880() override;

    static Owner14e8880* Function14e8880();

    // The leaf animation state; widths follow the generated CrashLogger layout, meanings unknown here.
    float         unk158;  // 158
    float         unk15C;  // 15C
    float         unk160;  // 160
    float         unk164;  // 164
    float         unk168;  // 168
    std::uint32_t unk16C;  // 16C
};
static_assert(offsetof(Owner14e8880, unk158) == 0x158, "leaf state offset");
static_assert(sizeof(Owner14e8880) == 0x170, "leaf animation node size (CrashLogger layout)");
