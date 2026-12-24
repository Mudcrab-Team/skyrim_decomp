// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/world/BGSTerrainBlock.h and unmapped/support/FreeFunction_50bf50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// BGSTerrainBlock, TerrainBlockNode, kHidden, flags, unknown08, SetTerrainBlockHidden, ClearTerrainBlockHidden: from skyrim_shared/world/BGSTerrainBlock.h, labelled there
// SetEntryFlag50bf50, EntryList50bf50: from unmapped/support/FreeFunction_50bf50.h, labelled there
// BGSTerrainNode_519810, BGSTerrainManager_519810, BGSDistantObjectBlock_519810: STANDIN GUESS(low); partial views of BGSTerrainNode (skyrim_shared/world/BGSTerrainNode.h), BGSTerrainManager (skyrim_shared/world/BGSTerrainManager.h) and BGSDistantObjectBlock (skyrim_shared/world/BGSDistantObjectBlock_505690.h), which lack what the code uses
// pChunk, pBlock, pTrees, i, pChild: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Show, GetLevel, pManager, ChunkHandle, BlockHandle, TreeHandle, pChildren, uiNodeState, pNode, pEntry, uiFlags, pData, iMinLevel, abShow, STATE_MASK, STATE_LOADED, STATE_READY, IsLoaded, Get: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Entry_519810, Handle_519810, IsHidden519810, uiState, unk00, unk08, unk10, unk20, unk38, unk44, unk48: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/BGSTerrainBlock.h"
#include "FreeFunction_50bf50.h"

// Partial view of BGSDistantObjectBlock: the scene node; the unknown member only keeps the place.
struct BGSDistantObjectBlock_519810
{
    std::uint64_t     unk00;  // 00
    TerrainBlockNode* pNode;  // 08
};

// Partial view of BGSTerrainManager: the level above which children exist; the unknown members only keep the places.
struct BGSTerrainManager_519810
{
    std::uint64_t unk00[4];   // 00
    std::uint32_t iMinLevel;  // 20
};

// Guess: a load entry with a state word and the loaded object; the unknown members only keep the places.
template <class T>
struct Entry_519810
{
    static constexpr std::uint32_t STATE_MASK = 0x70000000;
    static constexpr std::uint32_t STATE_LOADED = 0x30000000;
    static constexpr std::uint32_t STATE_READY = 0x40000000;

    // True when the state bits say loaded or ready.
    bool IsLoaded() const
    {
        const std::uint32_t uiState = uiFlags & STATE_MASK;
        return uiState == STATE_LOADED || uiState == STATE_READY;
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: guess: other threads change it while this code runs
    volatile std::uint32_t uiFlags;   // 0C
    std::uint64_t          unk10[3];  // 10
    T*                     pData;     // 28
};

// Guess: a handle that holds one load entry.
template <class T>
struct Handle_519810
{
    // True when there is an entry and it is loaded or ready.
    bool IsLoaded() const
    {
        return pEntry && pEntry->IsLoaded();
    }
    // Returns the entry's object; the entry must be there.
    T* Get() const
    {
        return pEntry->pData;
    }

    Entry_519810<T>* pEntry;  // 00
};

// Partial view of BGSTerrainNode: the manager, the three handles, the children and the state word; the unknown members only keep the places.
struct BGSTerrainNode_519810
{
    // Up to level 32, shows or hides (abShow) the loaded terrain block when its state differs, the loaded distant object block's node and the loaded tree list; above the manager's smallest level, does the same for the four children.
    void Show(bool abShow);
    // Returns four times the eight-bit level field of the state word.
    std::uint32_t GetLevel() const
    {
        return ((uiNodeState >> 23) & 0xff) << 2;
    }

    BGSTerrainManager_519810*                   pManager;     // 00
    Handle_519810<BGSTerrainBlock>              ChunkHandle;  // 08
    Handle_519810<BGSDistantObjectBlock_519810> BlockHandle;  // 10
    Handle_519810<EntryList50bf50>              TreeHandle;   // 18
    std::uint64_t                               unk20[2];     // 20
    BGSTerrainNode_519810*                      pChildren;    // 30
    std::uint64_t                               unk38;        // 38
    std::uint32_t                               uiNodeState;  // 40
    std::uint32_t                               unk44;        // 44
    std::uint64_t                               unk48;        // 48
};
static_assert(sizeof(BGSTerrainNode_519810) == 0x50, "BGSTerrainNode_519810 size");

// True when the block has no scene node at unknown08 or that node is marked hidden.
inline bool IsHidden519810(const BGSTerrainBlock* pChunk)
{
    return !pChunk->unknown08 || (pChunk->unknown08->flags & TerrainBlockNode::kHidden) != 0;
}
