// Source exposure: mixed (Fallout 4 sibling; other repository units: bscore/BSTArray_ce0a20.h, skyrim_shared/pathfinding/BSNavmeshGrid_11dd270.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; BSNavmeshGrid layout follows skyrim_shared/pathfinding/BSNavmeshGrid_11dd270.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshGrid_11dd380, iGridSize, fColumnSectionLen, fRowSectionLen, GridBoundsMin, GridBoundsMax, GridData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view matching skyrim_shared/pathfinding/BSNavmeshGrid_11dd270.h
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray: from bscore/BSTArray_ce0a20.h, labelled there
// Function11dd380, unk24, a_location, a_outCells: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSNavmeshGrid_11dd380
{
public:
    void Function11dd380(const NiPoint3& a_location, BSTArray<const BSTArray<std::uint16_t, BSTArrayHeapAllocator>*, BSTArrayHeapAllocator>& a_outCells) const;  // compared: 0x11dd380

    std::uint32_t                                    iGridSize;          // 00
    float                                            fColumnSectionLen;  // 04
    float                                            fRowSectionLen;     // 08
    NiPoint3                                         GridBoundsMin;      // 0C
    NiPoint3                                         GridBoundsMax;      // 18
    std::uint32_t                                    unk24;              // 24
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>*  GridData;           // 28
};
static_assert(sizeof(BSNavmeshGrid_11dd380) == 0x30, "BSNavmeshGrid_11dd380 size");
