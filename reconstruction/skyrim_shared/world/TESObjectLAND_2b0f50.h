// Source exposure: mixed (CrashLogger PDB names; community headers through the merged TESObjectLAND_2b0fc0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND_2b0f50: EXE_RTTI; the class is TESObjectLAND
// TESObjectLAND_2b0f50::GetLandCoords, TESObjectLAND_2b0f50::GetNormalAtPosition, TESObjectLAND_2b0f50::ComputeNormalAtPosition: CRASHLOGGER_PDB(59818@2026.10.24); the PDB lists GetLandCoords under TESObjectCELL
// TESObjectLAND_2b0f50::GetGeometryAtPosition, TESObjectLAND_2b0f50::LandCoordsFlag, LandCoords, a_vertex: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/NiPoint3_1a18a0.h"
#include "TESObjectLAND_2b0fc0.h"

// Where a world position falls on a land: the quadrant, the grid square in it and the triangle of that square.
struct LandCoords
{
    float         localX;           // 00
    float         localY;           // 04
    float         quadX;            // 08
    float         quadY;            // 0C
    std::int32_t  quadColumn;       // 10
    std::int32_t  quadRow;          // 14
    std::uint32_t quad;             // 18
    float         squareX;          // 1C
    float         squareY;          // 20
    std::int32_t  column;           // 24
    std::int32_t  row;              // 28
    std::uint32_t unk2C;            // 2C
    NiPoint3      point{ 0.0f, 0.0f, 0.0f };  // 30
    std::uint32_t nearestVertex;    // 3C
    std::uint32_t triangle[3];      // 40
    bool          unk4C;            // 4C
    bool          unk4D;            // 4D
};
static_assert(offsetof(LandCoords, quad) == 0x18, "LandCoords::quad offset");
static_assert(offsetof(LandCoords, point) == 0x30, "LandCoords::point offset");
static_assert(offsetof(LandCoords, triangle) == 0x40, "LandCoords::triangle offset");
static_assert(sizeof(LandCoords) == 0x50, "LandCoords size");

// The merged TESObjectLAND lacks the lookups by world position.
class TESObjectLAND_2b0f50 : public TESObjectLAND
{
public:
    // What GetLandCoords fills in; it stops after the quadrant when kQuadOnly is set.
    enum LandCoordsFlag : std::uint32_t
    {
        kPoint = 1,
        kNearestVertex = 4,
        kQuadOnly = 8
    };

    NiAVObject* GetGeometryAtPosition(const NiPoint3& a_position);  // compared: 0x2b0f50
    bool        GetNormalAtPosition(const NiPoint3& a_position, NiPoint3& a_vertex, NiPoint3& a_normal);  // compared: 0x2b1af0

    bool GetLandCoords(LandCoords& a_coords, const NiPoint3& a_position, std::uint32_t a_flags);  // callee at 0x2aeef0
    bool ComputeNormalAtPosition(LandCoords& a_coords, NiPoint3& a_vertex, NiPoint3& a_normal);   // callee at 0x2b1b70
};
