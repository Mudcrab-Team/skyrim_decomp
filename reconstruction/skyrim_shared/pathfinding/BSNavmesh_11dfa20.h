// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// extraEdgeInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adds two arrays to the merged view of BSNavmesh
// portal, otherMeshID, triangle, edgeIndex, type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfoMap_11dfa20, GetNavMeshInfoFixID, GetNavmeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the slots of BSNavmeshInfoMap, whose shared declaration has only the destructor
// GetNeighbor, GetEdgeExtraInfo, GetInnerNeighbor, kNoTriangle, unk0B, unk30, unk3C, unk48, unk54, extraEdgeInfoCount, triangleCount, a_triangle, a_edge, a_mesh, a_neighbor, a_corners, BSNavmesh_11dfa20, BSNavmeshTriangleEdgeExtraInfo_11dfa20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmeshInfoMap.h"
#include "BSNavmesh_11df5a0.h"
#include "../../unmapped/leaves/Unk11eaaa0_11eaaa0.h"

// Where an edge leads that leaves its navmesh.
struct BSNavmeshTriangleEdgeExtraInfo_11dfa20
{
    std::uint32_t type;         // 00
    std::uint32_t otherMeshID;  // 04
    std::uint16_t triangle;     // 08
    std::uint8_t  edgeIndex;    // 0A
    std::uint8_t  unk0B;        // 0B
};
static_assert(offsetof(BSNavmeshTriangleEdgeExtraInfo_11dfa20, triangle) == 0x8, "edge info triangle offset");
static_assert(sizeof(BSNavmeshTriangleEdgeExtraInfo_11dfa20) == 0xC, "edge info size");

// The lookup from a navmesh's id to its info.
class BSNavmeshInfoMap_11dfa20
{
public:
    virtual ~BSNavmeshInfoMap_11dfa20();                               // 00
    virtual Unk11eaaa0* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;  // 01
    virtual Unk11eaaa0* GetNavmeshInfo(std::uint32_t a_id) = 0;       // 02
};

class BSNavmesh_11dfa20 : public BSNavmesh
{
public:
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    bool GetNeighbor(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh_11dfa20*& a_mesh, std::uint16_t& a_neighbor);  // compared: 0x11dfa20

    // The record of an edge that leaves the navmesh, or null.
    const BSNavmeshTriangleEdgeExtraInfo_11dfa20* GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge) const
    {
        if (a_edge >= 0 && a_edge <= 2) {
            const std::uint32_t index = triangles[a_triangle].triangles[a_edge];
            if (index < extraEdgeInfoCount) {
                return &extraEdgeInfo[index];
            }
        }
        return nullptr;
    }

    // The triangle beyond an edge that stays inside the navmesh.
    static std::uint16_t GetInnerNeighbor(const BSNavmeshTriangle& a_corners, std::uint32_t a_edge)
    {
        return a_corners.triangles[a_edge];
    }

    std::uint64_t                           unk30;               // 30
    std::uint32_t                           triangleCount;       // 38
    std::uint32_t                           unk3C;               // 3C
    BSNavmeshTriangleEdgeExtraInfo_11dfa20* extraEdgeInfo;       // 40
    std::uint64_t                           unk48;               // 48
    std::uint32_t                           extraEdgeInfoCount;  // 50
    std::uint32_t                           unk54;               // 54
};
static_assert(offsetof(BSNavmesh_11dfa20, triangleCount) == 0x38, "triangle count offset");
static_assert(offsetof(BSNavmesh_11dfa20, extraEdgeInfo) == 0x40, "edge info offset");
static_assert(offsetof(BSNavmesh_11dfa20, extraEdgeInfoCount) == 0x50, "edge info count offset");
