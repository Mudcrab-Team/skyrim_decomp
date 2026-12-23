// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/world/BGSTerrainBlock.h and unmapped/support/FreeFunction_50bf50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x519810 BGSTerrainNode_519810::Show
// CI hash: 0x519810 ?Show@BGSTerrainNode_519810@@QEAAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:812
// Adapted bodies: BGSTerrainNode_519810::Show, from src/f4staging/f4blk_1407c0000_6_o2.cpp (0x1407c6dd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSTerrainNode_519810.h"

// Up to level 32, shows or hides (abShow) the loaded terrain block when its state differs, the loaded distant object block's node and the loaded tree list; above the manager's smallest level, does the same for the four children.
void BGSTerrainNode_519810::Show(bool abShow)
{
    if (GetLevel() <= 32) {
        BGSTerrainBlock* pChunk;
        if (ChunkHandle.pEntry && (pChunk = ChunkHandle.Get()) != nullptr && ChunkHandle.pEntry->IsLoaded() && abShow == IsHidden519810(pChunk)) {
            if (abShow) {
                ChunkHandle.Get()->ClearTerrainBlockHidden();
            } else {
                ChunkHandle.Get()->SetTerrainBlockHidden();
            }
        }
        if (BlockHandle.IsLoaded()) {
            BGSDistantObjectBlock_519810* pBlock = BlockHandle.Get();
            if (pBlock) {
                if (abShow) {
                    pBlock->pNode->flags &= ~TerrainBlockNode::kHidden;
                } else {
                    pBlock->pNode->flags |= TerrainBlockNode::kHidden;
                }
            }
        }
        if (TreeHandle.IsLoaded()) {
            EntryList50bf50* pTrees = TreeHandle.Get();
            if (pTrees) {
                SetEntryFlag50bf50(pTrees, !abShow);
            }
        }
    }
    if (GetLevel() > pManager->iMinLevel) {
        for (std::uint32_t i = 0; i < 4; ++i) {
            BGSTerrainNode_519810* pChild = pChildren ? &pChildren[i] : nullptr;
            pChild->Show(abShow);  // NOTE: original calls this with a null child when there is no child array
        }
    }
}
