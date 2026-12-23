// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element533c30, unk00: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// A block of 0x38 bytes with a constructor of its own; its members are not known.
struct Element533c30
{
    Element533c30();  // callee at 0x532760, declared only

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(Element533c30) == 0x38, "the step between two elements");
