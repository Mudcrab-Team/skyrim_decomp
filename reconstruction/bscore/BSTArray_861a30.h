// Source exposure: mixed (the pinned image listing; bscore/BSTArray_ce0a20.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there; through them: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array and the point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element861a30, unk00, unk04, unk08, unk0C, unk10, point14: GUESS(low) STANDIN; only what the compared function shows is known
// BSTArray, BSTArrayHeapAllocator, SetSize: from bscore/BSTArray_ce0a20.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

// Five values that a new element leaves unset, and a point that starts at zero. guess: that the three floats are a point.
struct Element861a30
{
    // Leaves the five values as they are.
    Element861a30() {}

    std::uint32_t unk00;    // 00, unk00 to unk10: nothing is known of these but their place
    std::uint32_t unk04;    // 04
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t unk10;    // 10
    NiPoint3      point14;  // 14
};
static_assert(offsetof(Element861a30, point14) == 0x14, "Element861a30::point14 offset");
static_assert(sizeof(Element861a30) == 0x20, "the step between two elements");
