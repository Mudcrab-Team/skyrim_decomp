// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkTrackerScanSnapshot_ab8b20::findBlocksByType.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab8b20 hkTrackerScanSnapshot_ab8b20::findBlocksByType
// CI hash: 0xab8b20 ?findBlocksByType@hkTrackerScanSnapshot_ab8b20@@QEBAXPEBDAEAV?$hkArray_ab8b20@PEAUBlock@hkTrackerScanSnapshot_ab8b20@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_a_o2.cpp:222
// Adapted bodies: hkTrackerScanSnapshot_ab8b20::findBlocksByType, from src/f4staging/f4blk_141ab0000_a_o2.cpp (0x141aba280) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkTrackerScanSnapshot_ab8b20.h"

// TODO: sentence
void hkTrackerScanSnapshot_ab8b20::findBlocksByType(const char* name, hkArray_ab8b20<Block*>& blocksOut) const
{
    blocksOut.m_size = 0;
    for (int i = 0; i < m_blocks.m_size; ++i) {
        Block* block = m_blocks.m_data[i];
        if (block->m_type && block->m_type->isNamedType() && block->m_type->m_name == name) {
            blocksOut.pushBack(block);
        }
    }
}
