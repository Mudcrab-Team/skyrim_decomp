// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/Unlockce0970.h and bscore/Unlockce09f0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTArray<T, BlockAllocator>.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11c4740 BSTArray_11c4740::BSTArray_11c4740
// CI hash: 0x11c4740 ??0?$BSTArray_11c4740@UElement_11c4740@@VBSScrapArrayAllocator_11c4740@@@@QEAA@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142930000_5_o2_mbstarray.cpp:85
// Adapted bodies: BSTArray<T, BlockAllocator>, from src/f4staging/f4blk_142930000_5_o2_mbstarray.cpp (0x142935b10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSTArray_11c4740.h"

// Reserves room for the larger of the two counts and builds the initial elements; the count stays 0 when the reservation fails or there are none.
template <>
BSTArray_11c4740<Element_11c4740, BSScrapArrayAllocator_11c4740>::BSTArray_11c4740(std::uint32_t aiReserveSize, std::uint32_t aiInitialSize)
{
    InitialSetup(aiReserveSize, aiInitialSize);
}
