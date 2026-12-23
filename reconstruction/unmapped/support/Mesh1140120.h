// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Mesh1140120: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkgpMesh
// Triangles1140120, Clear1140120, Vertices1140120, ClearCache1140120, unk00, triangles, vertices, unk108, unk109: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Triangles1140120
{
    void Clear1140120();

    std::uint8_t unk00[0x18];  // 00
};

struct Vertices1140120
{
    void Clear1140120();

    std::uint8_t unk00[0xE0];  // 00
};

struct Mesh1140120
{
    void ClearCache1140120();
    void Clear1140120();

    std::uint8_t unk00[0x10];    // 000
    Triangles1140120 triangles;  // 010
    Vertices1140120 vertices;    // 028
    bool unk108;                 // 108
    bool unk109;                 // 109
};
