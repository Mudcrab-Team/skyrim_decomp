// Source exposure: mixed (the pinned image listing and its RTTI; the cited sibling decompilation; community declarations and the sources of the included bsscaleform/GFxTextClipboard_d8dca0.h, bsscaleform/GMemoryHeap_3275ae0.h and unmapped/support/Obj120920.h, labelled there).
// Code origin: Functioneaa720 is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functioneaa720, from src/f4staging/f4blk_142410000_c_o2.cpp (0x14241c400) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_o2.cpp:261
// Functioneaa720: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// GRefCountImplCore, _refCount: from bsscaleform/GFxTextClipboard_d8dca0.h, labelled there
// GMemoryHeap, Alloc, g_globalHeap3275ae0: from bsscaleform/GMemoryHeap_3275ae0.h, labelled there
// Member0_120920, Member1_120920, Calleecfc640: from unmapped/support/Obj120920.h, labelled there
// Objecteaa720, Functioneaacf0, unk10, unk11, unk28, unk2C, a_source, a_value, block: GUESS(low)
#pragma once

#include "bsscaleform/GFxTextClipboard_d8dca0.h"
#include "bsscaleform/GMemoryHeap_3275ae0.h"
#include "unmapped/support/Obj120920.h"

#include <cstdint>
#include <new>

// The object the function makes.
class Objecteaa720 : public GRefCountImplCore
{
public:
    // Passes the member and a_source to Calleecfc640, keeps a_value and calls Functioneaacf0.
    Objecteaa720(Member1_120920* a_source, std::int32_t a_value)
    {
        Calleecfc640(&unk10, a_source);
        unk28 = a_value;
        Functioneaacf0();
    }

    // Not reconstructed here; guess: finishes setting up the object.
    void Functioneaacf0();  // callee at 0xeaacf0

    Member0_120920 unk10;       // 10
    std::uint8_t  unk11[0x17];  // 11
    std::int32_t  unk28;        // 28
    std::uint32_t unk2C[3];     // 2C
};
static_assert(sizeof(Objecteaa720) == 0x38, "Objecteaa720 size");

// Takes a block from the global heap and, when there is one, makes an Objecteaa720 in it; returns it, or null.
Objecteaa720* Functioneaa720(Member1_120920* a_source, std::int32_t a_value);
