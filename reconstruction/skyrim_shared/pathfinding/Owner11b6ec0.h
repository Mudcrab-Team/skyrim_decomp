// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11b6f20 (skyrim_shared/pathfinding/BSPathingLocation_11b6f20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSNavmesh: EXE_RTTI
// BSNavmeshInfo, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11b6ec0, Owner11b6ec0: GUESS(low) STANDIN
// navMeshInfo, triangle, kNoTriangle, unk00, unk18, unk20, unk2A, MeshPointer, TriangleIndex: GUESS(low) STANDIN
#pragma once
#include "BSPathingLocation_11b6f20.h"

class Owner11b6ec0
{
public:
    // Triangle index that marks a location not placed on any navmesh triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // Hands out the navmesh and triangle of a location that is placed on a navmesh.
    using MeshPointer = BSTSmartPointer<BSNavmesh>;
    using TriangleIndex = std::uint16_t;

    bool Function11b6ec0(MeshPointer& meshOut, TriangleIndex& triangleIndexOut) const;

    // 00
    std::uint8_t unk00[0x10];
    // 10
    const BSNavmeshInfo* navMeshInfo;
    // 18
    void* unk18;
    // 20
    void* unk20;
    // 28
    std::uint16_t triangle;
    // 2A
    std::uint8_t unk2A[0x6];
};
static_assert(0x30 == sizeof(Owner11b6ec0), "pathing location spans three 16 byte rows");
