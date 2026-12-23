// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexVerticesShape, hkpConvexVerticesShape: EXE_RTTI
// bhkConvexVerticesShapeCinfo, bhkConvexVerticesShapeCinfo::vertices, bhkConvexVerticesShapeCinfo::planeEquations, VertexView, hkpConvexVerticesShape::GetVertices, hkpConvexVerticesShape::GetPlaneEquations: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// VertexView::vertices, VertexView::numVertices, VertexView::stride: GUESS(low)
// hkpConvexVerticesShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

struct bhkConvexVerticesShapeCinfo : bhkConvexShapeCinfo
{
    bhkCinfoArray<hkVector4> vertices;        // 08
    bhkCinfoArray<hkVector4> planeEquations;  // 18
};
static_assert(sizeof(bhkConvexVerticesShapeCinfo) == 0x28, "the allocation size the wrapper requests");

// Vertices as Havok's constructor takes them: evenly spaced in memory.
struct VertexView
{
    const hkVector4* vertices;     // 00
    std::int32_t     numVertices;  // 08
    std::int32_t     stride;       // 0C
};
static_assert(sizeof(VertexView) == 0x10, "VertexView size");

class hkpConvexVerticesShape : public hkpConvexShape
{
public:
    hkpConvexVerticesShape(const VertexView& a_vertices, const hkArray<hkVector4>& a_planeEquations, float a_radius);  // callee at 0xc3a870

    void GetVertices(hkArray<hkVector4>& a_out) const;    // callee at 0xc3abd0
    const hkArray<hkVector4>& GetPlaneEquations() const;  // callee at 0xc3ac90, compared as Unkc3ac90::Functionc3ac90

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    void removeReference();  // callee at 0xaa2770

    std::uint8_t unk28[0x68];  // 28
};
static_assert(sizeof(hkpConvexVerticesShape) == 0x90, "the allocation size the wrapper requests");
