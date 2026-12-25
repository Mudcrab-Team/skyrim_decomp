// Source exposure: mixed (community headers and sibling names through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the layout comes from the CrashLogger PDB.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingSolution, BSPathingSolution::virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, bIncompletePath, bRequestGoalUnused, BSPathingNode, BSVirtualPathingNode: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: declared in the included merged AutoMemContext.h, labelled there
// BSPathingSolution::CopyTo, VirtualNodeArray, VirtualNodeArray::CopyTo, NodeArray, NodeArray::CopyTo, kPathingMemory, unk00, unkAA, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The array of BSVirtualPathingNode; the first elements are stored in the array itself.
class VirtualNodeArray
{
public:
    void CopyTo(VirtualNodeArray& a_target) const;  // callee at 0x11da590

    std::uint8_t unk00[0x80];  // 00
};
static_assert(sizeof(VirtualNodeArray) == 0x80, "VirtualNodeArray size");

// The array of BSPathingNode.
class NodeArray
{
public:
    void CopyTo(NodeArray& a_target) const;  // callee at 0x11da3c0

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(NodeArray) == 0x18, "NodeArray size");

// A found path.
class BSPathingSolution
{
public:
    // The memory context the copy runs in.
    static constexpr std::uint32_t kPathingMemory = 0x4E;

    void CopyTo(BSPathingSolution& a_target) const;  // compared: 0x11d9f40

    std::uint64_t    unk00;                        // 00
    VirtualNodeArray virtualPathingNodes;          // 08
    std::int32_t     firstLoadedVirtualNodeIndex;  // 88
    std::int32_t     lastLoadedVirtualNodeIndex;   // 8C
    NodeArray        currentPathingNodes;          // 90
    bool             bIncompletePath;              // A8
    bool             bRequestGoalUnused;           // A9
    std::uint8_t     unkAA[6];                     // AA
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(offsetof(BSPathingSolution, bIncompletePath) == 0xA8, "BSPathingSolution::bIncompletePath offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");
