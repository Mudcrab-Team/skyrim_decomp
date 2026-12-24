// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CompressedMeshBuilder10e7a90, CompressedMesh10e7a90, MeshPart10e7a90: GUESS(low) STANDIN
// FinishLastPart, parts, firstA0, firstB0, firstC0, first1C, countA0, countB0, countC0, count1C, arrayA0, arrayB0, arrayC0, hasExtraItems, extraItemCount, a_mesh: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// One part of a mesh: where its items start in each shared array, and how many items it has there.
struct MeshPart10e7a90
{
    std::int32_t unk00;    // 00
    std::int32_t firstB0;  // 04
    std::int32_t countB0;  // 08
    std::int32_t firstA0;  // 0C
    std::int32_t countA0;  // 10
    std::int32_t firstC0;  // 14
    std::int32_t countC0;  // 18
    std::int32_t first1C;  // 1C
    std::int32_t count1C;  // 20
};
static_assert(sizeof(MeshPart10e7a90) == 0x24, "mesh part size");

// The mesh being built; only the shared arrays are named.
struct CompressedMesh10e7a90
{
    std::uint8_t unk00[0x98];  // 00
    hkArray<void> arrayA0;     // 98
    hkArray<void> arrayB0;     // A8
    hkArray<void> arrayC0;     // B8
};
static_assert(offsetof(CompressedMesh10e7a90, arrayC0) == 0xB8, "third shared array offset");

class CompressedMeshBuilder10e7a90
{
public:
    void FinishLastPart(const CompressedMesh10e7a90* a_mesh);  // compared: 0x10e7a90

    std::uint8_t unk00[0xB0];             // 00
    hkArray<MeshPart10e7a90> parts;       // B0
    std::uint8_t unkC0[0x08];             // C0
    std::int32_t extraItemCount;          // C8
    std::int32_t unkCC;                   // CC
    bool hasExtraItems;                   // D0
};
static_assert(offsetof(CompressedMeshBuilder10e7a90, hasExtraItems) == 0xD0, "extra item flag offset");
