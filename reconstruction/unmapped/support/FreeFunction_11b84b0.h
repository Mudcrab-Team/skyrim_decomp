// Source exposure: mixed (community headers, sibling sources, sibling symbol map, CrashLogger PDB names and run-time type information through included BSTArray_301750.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavNode_11b84b0, NodeResolver_11b84b0, GraphOwner_11b84b0: GUESS(low) STANDIN
// g_nodeResolver_11b84b0, Function11b84b0, GetNeighborId, ResolveNode, Slot01, neighborIds, neighborCount, unk00, unk10, unk20, nodes, a_index, a_id, a_self: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: from bscore/BSTArray_301750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"

struct NavNode_11b84b0
{
    std::uint32_t GetNeighborId(std::uint16_t a_index) const
    {
        return (neighborIds && a_index < neighborCount) ? neighborIds[a_index] : 0;
    }

    std::uint64_t  unk00[3];       // 00
    std::uint32_t* neighborIds;    // 18
    std::uint16_t  unk20;          // 20
    std::uint16_t  neighborCount;  // 22
};
static_assert(offsetof(NavNode_11b84b0, neighborIds) == 0x18, "NavNode_11b84b0::neighborIds offset");
static_assert(offsetof(NavNode_11b84b0, neighborCount) == 0x22, "NavNode_11b84b0::neighborCount offset");

class NodeResolver_11b84b0
{
public:
    virtual ~NodeResolver_11b84b0();                                 // 00
    virtual void             Slot01();                               // 01
    virtual NavNode_11b84b0* ResolveNode(std::uint32_t a_id) const;  // 02 (+0x10)
};

extern NodeResolver_11b84b0* g_nodeResolver_11b84b0;  // data at 0x31ecc58

struct GraphOwner_11b84b0
{
    std::uint64_t                                       unk00[2];  // 00
    void*                                               unk10;     // 10
    BSTArray<NavNode_11b84b0*, BSTArrayHeapAllocator>*  nodes;     // 18
};
static_assert(offsetof(GraphOwner_11b84b0, unk10) == 0x10, "GraphOwner_11b84b0::unk10 offset");
static_assert(offsetof(GraphOwner_11b84b0, nodes) == 0x18, "GraphOwner_11b84b0::nodes offset");

// Checks whether all nodes in a_self->nodes are reachable from the first node via resolved neighbor links.
bool Function11b84b0(GraphOwner_11b84b0* a_self);  // compared: 0x11b84b0
