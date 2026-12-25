// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiGeometryData_ef9cc0.h and from gamebryo/nimain/NiObject_f1efc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiTriBasedGeomData_f1efc0: STANDIN EXE_RTTI; partial view of NiTriBasedGeomData (gamebryo/nimain/NiObject_f1efc0.h), whose constructor there takes plain pointers for the arrays
// a_vertices, a_vertex, a_normal, a_color, a_texture, a_textureSets, a_nbtMethod, a_triangles, unk6A: GUESS(low); named after the members and parameters that the values reach
// NiGeometryData, NiGeometryData::TPtrAllocation, NiColorA, NiPoint2: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// numTriangles: from gamebryo/nimain/NiObject_f1efc0.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"

// NiTriBasedGeomData as the constructors of the triangle data classes call it: they pass the four arrays by value as
// TPtrAllocation. Only what that code uses is declared; unk6A only keeps the size.
class NiTriBasedGeomData_f1efc0 : public NiGeometryData
{
public:
    // The body at 0xf1efc0 is on main (gamebryo/nimain/NiObject_f1efc0.cpp), where it takes plain pointers for the
    // arrays and an enum for a_nbtMethod; it is not defined here.
    NiTriBasedGeomData_f1efc0(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_textureSets, std::uint32_t a_nbtMethod,
        std::uint16_t a_triangles);  // 0xf1efc0
    // Not reconstructed here.
    ~NiTriBasedGeomData_f1efc0() override;

    std::uint16_t numTriangles;  // 68
    std::uint8_t unk6A[6];       // 6A
};
static_assert(sizeof(NiTriBasedGeomData_f1efc0) == 0x70, "NiTriBasedGeomData size");
