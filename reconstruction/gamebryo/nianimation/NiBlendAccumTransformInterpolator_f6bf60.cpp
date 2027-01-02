// Source exposure: mixed (the pinned image listing and its RTTI; names and a body of the public Fallout 4 and New Vegas sibling decompilations; community and CrashLogger PDB names through the included headers).
// Code origin: adapted from the sibling sources named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf6bf60 NiBlendAccumTransformInterpolator::ReallocateArrays
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f4.cpp:107
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendaccumtransforminterpolator.cpp:207
// Adapted bodies: NiBlendAccumTransformInterpolator::ReallocateArrays from momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiBlendAccumTransformInterpolator_f6bf60.h"

// Makes room for more inputs; the movement of the present inputs is kept.
bool NiBlendAccumTransformInterpolator::ReallocateArrays()
{
    const std::uint8_t oldCapacity = slotCapacity;
    const bool         grown = NiBlendInterpolator::ReallocateArrays();
    if (grown) {
        AccumArrayItem* items = new AccumArrayItem[slotCapacity];
        for (std::uint16_t i = 0; i < oldCapacity; i++) {
            AccumArrayItem& item = items[i];
            item = m_pkAccumArray[i];
        }
        ReplaceAccumArray(items);
    }
    return grown;
}
