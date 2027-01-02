// Source exposure: mixed (the pinned image listing; symbol files of sibling builds; community declarations; solved units of this project).
// Code origin: original partial views; the layout is the one of the merged BGSTerrainManager_516750.h
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BGSTerrainManager::SetNeedsImmediateUpdate, BGSTerrainManager::GetNodeForPoint, CellToWorldCoord: SYMBOLS(tesv-2013-map)
// BGSTerrainManager, BGSTerrainManager::rootNode, BGSTerrainManager::maxLevel, BGSTerrainManager::immediateUpdates, BGSTerrainManager::immediateUpdateLock: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BGSTerrainNode, BGSTerrainNode::kNeedsUpdate, BGSTerrainNode::nodeState: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Function518c90, g_cellLength18215d4, kCellShift, a_cellX, a_cellY, a_point, a_level, a_coord, a_node: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsscript/BSSpinLock_9d8d40.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

#include <cstddef>
#include <cstdint>

class BGSTerrainNode
{
public:
    enum Flag : std::uint32_t
    {
        kNeedsUpdate = 0x1000
    };

    std::uint8_t  unk00[0x40];
    std::uint32_t nodeState;  // 40
};
static_assert(offsetof(BGSTerrainNode, nodeState) == 0x40, "BGSTerrainNode::nodeState offset");

// The node of a level that holds a point, searched from a_node down.
BGSTerrainNode* Function518c90(BGSTerrainNode* a_node, const NiPoint3* a_point, std::uint32_t a_level);  // callee at 0x518c90

extern const float g_cellLength18215d4;  // rva: 0x18215d4

// log2 of the width of a cell.
constexpr std::int32_t kCellShift = 12;

// The world position of the lower edge of a cell, along one axis.
template <class T>
inline T CellToWorldCoord(T a_coord)
{
    return a_coord << kCellShift;
}

class BGSTerrainManager
{
public:
    void SetNeedsImmediateUpdate(const int& a_cellX, const int& a_cellY);  // compared: 0x516500

    // The node of a level that holds a point, or null while no nodes are made.
    BGSTerrainNode* GetNodeForPoint(const NiPoint3& a_point, const std::uint32_t& a_level)
    {
        return rootNode ? Function518c90(rootNode, &a_point, a_level) : nullptr;
    }

    std::uint8_t    unk00[0x10];
    BGSTerrainNode* rootNode;  // 10
    std::uint8_t    unk18[4];
    std::uint32_t   maxLevel;  // 1C
    std::uint8_t    unk20[0x60];
    BSTArray<BGSTerrainNode*, BSTArrayHeapAllocator> immediateUpdates;     // 80
    BSSpinLock                                       immediateUpdateLock;  // 98
};
static_assert(offsetof(BGSTerrainManager, rootNode) == 0x10, "BGSTerrainManager::rootNode offset");
static_assert(offsetof(BGSTerrainManager, maxLevel) == 0x1C, "BGSTerrainManager::maxLevel offset");
static_assert(offsetof(BGSTerrainManager, immediateUpdates) == 0x80, "BGSTerrainManager::immediateUpdates offset");
static_assert(offsetof(BGSTerrainManager, immediateUpdateLock) == 0x98, "BGSTerrainManager::immediateUpdateLock offset");
