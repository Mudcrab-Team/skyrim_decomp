// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTriangleShape, hkpTriangleShape: EXE_RTTI
// bhkTriangleShapeCinfo, bhkTriangleShapeCinfo::vertices: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpTriangleShape::weldingInfo, hkpTriangleShape::weldingType, hkpTriangleShape::isExtruded, hkpTriangleShape::extrusion: GUESS(low)
// hkpTriangleShape::vertices, kShapeTypeTriangle, kWeldingTypeNone: GUESS(low)
// hkpTriangleShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

struct bhkTriangleShapeCinfo : bhkConvexShapeCinfo
{
    alignas(16) CinfoVector vertices[3];  // 10
};
static_assert(sizeof(bhkTriangleShapeCinfo) == 0x40, "the allocation size the wrapper requests");

const std::uint32_t kShapeTypeTriangle = 3;
const std::uint8_t  kWeldingTypeNone = 6;

class hkpTriangleShape : public hkpConvexShape
{
public:
    hkpTriangleShape(const hkVector4& a_vertexA, const hkVector4& a_vertexB, const hkVector4& a_vertexC)
        : hkpConvexShape(kShapeTypeTriangle, kDefaultConvexRadius)
    {
        CopyVector(vertices[0], a_vertexA);
        CopyVector(vertices[1], a_vertexB);
        CopyVector(vertices[2], a_vertexC);
        weldingInfo = 0;
        weldingType = kWeldingTypeNone;
        isExtruded = 0;
        reinterpret_cast<__m128&>(extrusion.quad) = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    void removeReference();  // callee at 0xaa2770

    std::uint16_t weldingInfo;  // 28
    std::uint8_t  weldingType;  // 2A
    std::uint8_t  isExtruded;   // 2B
    hkVector4     vertices[3];  // 30
    hkVector4     extrusion;    // 60
};
static_assert(sizeof(hkpTriangleShape) == 0x70, "the allocation size the wrapper requests");
