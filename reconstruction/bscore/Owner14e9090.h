// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled below and in the included leaf node header. Stamped as a twin of matched 0x14e98d0 (bscore/BSTreeNode_14e98d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner14e9090 size: CRASHLOGGER_PDB(59818@2026.10.24); 0x1B8 bytes, as in the generated layout
// Function14e9090, Owner14e9090: GUESS(low) STANDIN
#pragma once
#include "BSTreeNode_14e98d0.h"

// A tree node is a leaf animation node with tree state; it is allocated through the leaf node's
// class operator new, from the game heap.
class Owner14e9090 : public BSLeafAnimNode
{
public:
    Owner14e9090();
    ~Owner14e9090() override;

    static Owner14e9090* Function14e9090();

    // The tree state; the widths at 178, 180, 188 and 1A0 follow the merged Owner14e9090.h and
    // BSTreeNode_14e9890.h, the rest are unknown 8-byte slots.
    std::uint64_t unk170;  // 170
    std::uint32_t unk178;  // 178
    std::uint32_t unk17C;  // 17C
    void*         unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
};
static_assert(offsetof(Owner14e9090, unk170) == 0x170, "tree state offset");
static_assert(sizeof(Owner14e9090) == 0x1B8, "tree node size (CrashLogger layout)");
