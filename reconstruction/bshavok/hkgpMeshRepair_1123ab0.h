// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_identityTransform, hkgpWorkMesh, Append, Fetch, unk00, GeometryLists, numVertices, unk0C, numTriangles, hkgpMeshRepair, Rebuild: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

extern const hkTransform g_identityTransform;
class hkgpWorkMesh
{
public:
    hkgpWorkMesh();   // callee at 0x113fef0
    ~hkgpWorkMesh();  // callee at 0x113ffc0
    void Append(const void* a_geometry, const hkTransform& a_transform, std::int32_t a_material, bool a_unk4, bool a_unk5);  // callee at 0x11442a0
    void Fetch(void* a_geometry, std::int32_t a_flags) const;                                                                 // callee at 0x11440d0
    std::uint8_t unk00[0x120];  // 000
};
struct GeometryLists
{
    std::uint8_t unk00[0x8];    // 00
    std::int32_t numVertices;   // 08
    std::uint8_t unk0C[0xC];    // 0C
    std::int32_t numTriangles;  // 18
};
class hkgpMeshRepair
{
public:
    static void Rebuild(GeometryLists& a_geometry);
};
