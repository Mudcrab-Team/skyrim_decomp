// Source exposure: mixed (the pinned image listing; through the included headers, the public Fallout 4, Fallout 3 and New Vegas sibling decompilations, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names, names in the 2013 symbol map and project naming hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh, hkgpMeshBase, Triangle, Edge, null: from bshavok/hkgpMesh_114cdb0.h and bshavok/hkgpMeshBase.h, labelled there
// hkBool, hkVector4f, TransformData::Frame, VectorTransforms: from bshavok/hkBool.h, bshavok/hkMatrix3f_aab170.h and leaves/VectorTransforms.h, labelled there
// removeTriangle: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkgpMesh_1147d10.h
// hkgpMesh_114cc00, ClosestFeature_114cc00, MeshView_114cc00: GUESS(low) STANDIN
// removePartTriangles, Query, point, unk10, unk20, unk30, distance, isInside, unk48, edge, g_zeroVector19ba670, zero: GUESS(low)
// a_partId, a_toView, a_view, a_inside, a_triangle, a_point, a_result, a_unk3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkMatrix3f_aab170.h"
#include "bshavok/hkgpMesh_114cdb0.h"
#include "leaves/VectorTransforms.h"

extern const hkVector4f g_zeroVector19ba670;  // external: 0x19ba670, four zeros

// What is known about the place of a mesh that is nearest to a point. bshavok/hkgpMeshView_1143300.h has it as ClosestQuery,
// with the constructor only declared and the last members as bytes; its hkVector4 is another type than the one of the mesh
// header, so the two headers cannot be included together.
struct ClosestFeature_114cc00
{
    // Nothing found yet.
    ClosestFeature_114cc00()
    {
        const hkVector4f& zero = g_zeroVector19ba670;
        point = zero;
        unk10 = zero;
        unk20 = zero;
        distance = 3.40282e+38f;
        isInside = false;
        unk48 = 0;
        edge = hkgpMeshBase::Edge::null();
    }

    hkVector4f         point;     // 00
    hkVector4f         unk10;     // 10
    hkVector4f         unk20;     // 20
    hkVector4f         unk30;     // 30
    float              distance;  // 40
    hkBool             isInside;  // 44
    std::int32_t       unk48;     // 48
    hkgpMeshBase::Edge edge;      // 50
};
static_assert(offsetof(ClosestFeature_114cc00, edge) == 0x50, "ClosestFeature_114cc00::edge offset");
static_assert(sizeof(ClosestFeature_114cc00) == 0x60, "ClosestFeature_114cc00 size");

// Answers questions about a mesh; the class hkgpMeshView of bshavok/hkgpMeshView_1143300.h.
class MeshView_114cc00
{
public:
    void Query(const hkVector4f& a_point, ClosestFeature_114cc00& a_result, bool a_unk3) const;  // callee at 0x1142d30
};

// The mesh of bshavok/hkgpMesh_114cdb0.h, with two member functions that are not declared there.
class hkgpMesh_114cc00 : public hkgpMesh
{
public:
    // Takes the triangles of one part out of the mesh whose middle lies inside another mesh, or those outside of it.
    void removePartTriangles(std::int32_t a_partId, const TransformData::Frame& a_toView, const MeshView_114cc00& a_view, bool a_inside);

    // Takes a triangle out of the mesh.
    void removeTriangle(hkgpMeshBase::Triangle* a_triangle);  // compared: 0x1147d10
};
