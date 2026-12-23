// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeomData_f1efc0.h, NiGeometryData_ef9cc0.h and MemoryManager.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf17410 NiTriShapeData_f17410::NiTriShapeData_f17410
// CI hash: 0xf17410 ??0NiTriShapeData_f17410@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@IIPEAG@Z
// 0xf17520 NiTriShapeData_f17410::NiTriShapeData_f17410
// CI hash: 0xf17520 ??0NiTriShapeData_f17410@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@VNiPoint2@@@2@IIPEAG@Z
// 0xf17710 NiTriShapeData_f17410::NiTriShapeData_f17410
// CI hash: 0xf17710 ??0NiTriShapeData_f17410@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0IIPEAG@Z
// 0xf17780 NiTriShapeData_f17410::NiTriShapeData_f17410
// CI hash: 0xf17780 ??0NiTriShapeData_f17410@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@IPEAG@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiTriShapeData_f17410.h"

// Builds the data from vertices, normals, colours, texture coordinates and a triangle list: passes the arrays to
// the base class, with one texture set when a_texture is not null, and keeps the triangle list and a length of
// three entries for each triangle.
NiTriShapeData_f17410::NiTriShapeData_f17410(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiPoint3> a_normal,
    NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
    std::uint32_t a_nbtMethod, std::uint32_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, a_normal, a_color, a_texture, a_texture != nullptr, a_nbtMethod,
        a_triangles),
    triListLength(a_triangles * 3),
    triList(a_triList)
{
}

// Builds the data from vertices, normals, texture coordinates and a triangle list: passes the arrays and no
// colours to the base class, with one texture set when a_texture is not null, and keeps the triangle list and a
// length of three entries for each triangle.
NiTriShapeData_f17410::NiTriShapeData_f17410(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiPoint3> a_normal,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint32_t a_triangles,
    std::uint16_t* a_triList) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, a_normal, nullptr, a_texture, a_texture != nullptr, a_nbtMethod,
        a_triangles),
    triListLength(a_triangles * 3),
    triList(a_triList)
{
}

// Builds the data from vertices, normals and a triangle list: passes the arrays and no colours or texture
// coordinates to the base class, and keeps the triangle list and a length of three entries for each triangle.
NiTriShapeData_f17410::NiTriShapeData_f17410(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiPoint3> a_normal,
    std::uint32_t a_nbtMethod, std::uint32_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, a_normal, nullptr, nullptr, 0, a_nbtMethod, a_triangles),
    triListLength(a_triangles * 3),
    triList(a_triList)
{
}

// Builds the data from vertices and a triangle list: passes the arrays and no normals or colours or texture
// coordinates to the base class, and keeps the triangle list and a length of three entries for each triangle.
NiTriShapeData_f17410::NiTriShapeData_f17410(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, std::uint32_t a_triangles, std::uint16_t* a_triList) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, nullptr, nullptr, nullptr, 0, 0, a_triangles),
    triListLength(a_triangles * 3),
    triList(a_triList)
{
}
