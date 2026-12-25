// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeomData_f1efc0.h and NiGeometryData_ef9cc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiTriShapeData_f17520: STANDIN EXE_RTTI; partial view of NiTriShapeData (gamebryo/nimain/NiTriShapeData_f177f0.h), which lacks the constructors with arguments and the heap
// a_size, a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod, a_triangles, a_triList, triListLength, unk74, triList: GUESS(low); named after the members and parameters of the data classes that the values reach
// NiTriBasedGeomData_f1efc0: STANDIN EXE_RTTI; from gamebryo/nimain/NiTriBasedGeomData_f1efc0.h, labelled there
// NiGeometryData, NiGeometryData::TPtrAllocation, NiColorA, NiPoint2: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"
#include "gamebryo/nimain/NiTriBasedGeomData_f1efc0.h"

// NiTriShapeData with constructors that take its arrays. Main's NiTriShapeData_f17410.h declares these functions for
// their callers on a base without these arrays, hence a stand-in of its own.
class NiTriShapeData_f17520 : public NiTriBasedGeomData_f1efc0
{
public:
    // Each passes the arrays to the base class and keeps the triangle list; all four are defined in
    // NiTriShapeData_f17520.cpp.
    NiTriShapeData_f17520(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint32_t a_triangles,
        std::uint16_t* a_triList);  // 0xf17410
    NiTriShapeData_f17520(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint32_t a_nbtMethod, std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf17520
    NiTriShapeData_f17520(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, std::uint32_t a_nbtMethod, std::uint32_t a_triangles,
        std::uint16_t* a_triList);  // 0xf17710
    NiTriShapeData_f17520(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        std::uint32_t a_triangles, std::uint16_t* a_triList);  // 0xf17780
    // Not reconstructed here.
    ~NiTriShapeData_f17520() override;

    std::uint32_t triListLength;  // 70
    std::uint32_t unk74;          // 74, only keeps the offset
    std::uint16_t* triList;       // 78
};
static_assert(sizeof(NiTriShapeData_f17520) == 0x80, "the size that the constructors of NiTriShape ask the heap for");
