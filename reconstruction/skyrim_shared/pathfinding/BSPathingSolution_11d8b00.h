// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling source; CrashLogger PDB names and community headers through the included headers).
// Code origin: adapted (BSPathingSolution_11d8b00::ComputeLocationFromParameter); the declarations are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingSolution_11d8b00: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSPathingSolution with this function
// BSPathingSpline_11d8b00: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSPathingSpline, whose merged declaration has its own NiPoint3 and cannot be included beside BSPathingLocation_11b66b0.h
// BSPathingNode, BSPathingNode::location, BSPathingNode::actionAtNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); completes the element type BSPathingSolution_11d70c0.h only names
// BSPathingSpline_11d8b00::SetKeys, ComputeLocationFromParameter, tangent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetNode, unk44, MovementMessage, a_parameter, a_out, a_index, a_start, a_startTangent, a_end, a_endTangent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation_11b66b0.h"
#include "BSPathingSolution_11d70c0.h"
#include "../../unmapped/support/Obj11b5370_11b5370.h"

class MovementMessage;

// A corner of the path and the direction the path has there.
struct BSPathingNode
{
    BSPathingLocation location;      // 00
    MovementMessage*  actionAtNode;  // 30
    NiPoint3          tangent;       // 38
    std::uint32_t     unk44;         // 44
};
static_assert(offsetof(BSPathingNode, tangent) == 0x38, "BSPathingNode::tangent offset");
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The curve between two nodes; its evaluation is the merged Obj11b5370.
class BSPathingSpline_11d8b00 : public Obj11b5370
{
public:
    BSPathingSpline_11d8b00();  // callee at 0x11dc620

    void SetKeys(const NiPoint3& a_start, const NiPoint3& a_startTangent, const NiPoint3& a_end, const NiPoint3& a_endTangent);  // callee at 0x190410
};

class BSPathingSolution_11d8b00 : public BSPathingSolution
{
public:
    bool ComputeLocationFromParameter(float a_parameter, NiPoint3& a_out) const;  // compared: 0x11d8b00

    // One of the nodes of the path.
    const BSPathingNode& GetNode(std::uint32_t a_index) const
    {
        return static_cast<const BSPathingNode*>(currentPathingNodes._data)[a_index];
    }
};
