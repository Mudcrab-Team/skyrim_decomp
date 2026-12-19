// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e6250 NiNode::PlayFlaggedNodeSound
// Adapted bodies: none
// Origin note: TestBit resembles momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422
#include "NiNode_2e6250.h"

namespace
{
    // Tests one bit of a flag word.
    inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }
}

bool NiNode::PlayFlaggedNodeSound(NiNode* a_node)
{
    bool played = false;
    if (!a_node) {
        return false;
    }
    if (TestBit(a_node->flags, 17)) {
        GetSoundManager()->PlayNodeSound(a_node, 0.0f, 0);
        played = true;
    }
    for (std::uint32_t i = 0; i < a_node->childCount; ++i) {
        NiAVObject* child = a_node->children[i];
        if (child) {
            NiNode* node = child->AsNode();
            if (node) {
                PlayFlaggedNodeSound(node);
            }
        }
    }
    return played;
}
