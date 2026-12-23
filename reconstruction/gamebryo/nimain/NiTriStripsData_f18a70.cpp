// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeomData_f1efc0.h, NiGeometryData_ef9cc0.h and MemoryManager.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf189d0 NiTriStripsData_f18a70::NiTriStripsData_f18a70
// CI hash: 0xf189d0 ??0NiTriStripsData_f18a70@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@IGGPEAG3@Z
// 0xf18a70 NiTriStripsData_f18a70::NiTriStripsData_f18a70
// CI hash: 0xf18a70 ??0NiTriStripsData_f18a70@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@GGPEAG3@Z
// 0xf18b00 NiTriStripsData_f18a70::NiTriStripsData_f18a70
// CI hash: 0xf18b00 ??0NiTriStripsData_f18a70@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@VNiPoint2@@@2@IGGPEAG2@Z
// 0xf18c20 NiTriStripsData_f18a70::NiTriStripsData_f18a70
// CI hash: 0xf18c20 ??0NiTriStripsData_f18a70@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@IGGPEAG2@Z
// 0xf18ca0 NiTriStripsData_f18a70::NiTriStripsData_f18a70
// CI hash: 0xf18ca0 ??0NiTriStripsData_f18a70@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@GGPEAG2@Z
// 0xf18d20 NiTriStripsData_f18a70::NiTriStripsData_f18a70
// CI hash: 0xf18d20 ??0NiTriStripsData_f18a70@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0IGGPEAG1@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiTriStripsData_f18a70.h"

// Builds the data from vertices, normals, colours, texture coordinates and triangle strips: passes the arrays to
// the base class, with one texture set when a_texture is not null, and keeps the strip count and the two strip
// arrays.
NiTriStripsData_f18a70::NiTriStripsData_f18a70(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiPoint3> a_normal,
    NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
    std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
    std::uint16_t* a_stripLists) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, a_normal, a_color, a_texture, a_texture != nullptr, a_nbtMethod,
        a_triangles),
    numStrips(a_strips),
    stripLengths(a_stripLengths),
    stripLists(a_stripLists)
{
}

// Builds the data from vertices, colours, texture coordinates and triangle strips: passes the arrays and no
// normals to the base class, with one texture set when a_texture is not null, and keeps the strip count and the
// two strip arrays.
NiTriStripsData_f18a70::NiTriStripsData_f18a70(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiColorA> a_color,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_triangles, std::uint16_t a_strips,
    std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, nullptr, a_color, a_texture, a_texture != nullptr, 0, a_triangles),
    numStrips(a_strips),
    stripLengths(a_stripLengths),
    stripLists(a_stripLists)
{
}

// Builds the data from vertices, normals, texture coordinates and triangle strips: passes the arrays and no
// colours to the base class, with one texture set when a_texture is not null, and keeps the strip count and the
// two strip arrays.
NiTriStripsData_f18a70::NiTriStripsData_f18a70(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiPoint3> a_normal,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
    std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, a_normal, nullptr, a_texture, a_texture != nullptr, a_nbtMethod,
        a_triangles),
    numStrips(a_strips),
    stripLengths(a_stripLengths),
    stripLists(a_stripLists)
{
}

// Builds the data from vertices, normals, colours and triangle strips: passes the arrays and no texture
// coordinates to the base class, and keeps the strip count and the two strip arrays.
NiTriStripsData_f18a70::NiTriStripsData_f18a70(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiPoint3> a_normal,
    NiGeometryData::TPtrAllocation<NiColorA> a_color, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
    std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, a_normal, a_color, nullptr, 0, a_nbtMethod, a_triangles),
    numStrips(a_strips),
    stripLengths(a_stripLengths),
    stripLists(a_stripLists)
{
}

// Builds the data from vertices, colours and triangle strips: passes the arrays and no normals or texture
// coordinates to the base class, and keeps the strip count and the two strip arrays.
NiTriStripsData_f18a70::NiTriStripsData_f18a70(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiColorA> a_color,
    std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, nullptr, a_color, nullptr, 0, 0, a_triangles),
    numStrips(a_strips),
    stripLengths(a_stripLengths),
    stripLists(a_stripLists)
{
}

// Builds the data from vertices, normals and triangle strips: passes the arrays and no colours or texture
// coordinates to the base class, and keeps the strip count and the two strip arrays.
NiTriStripsData_f18a70::NiTriStripsData_f18a70(std::uint16_t a_vertices,
    NiGeometryData::TPtrAllocation<NiPoint3> a_vertex, NiGeometryData::TPtrAllocation<NiPoint3> a_normal,
    std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
    std::uint16_t* a_stripLists) :
    NiTriBasedGeomData_f1efc0(a_vertices, a_vertex, a_normal, nullptr, nullptr, 0, a_nbtMethod, a_triangles),
    numStrips(a_strips),
    stripLengths(a_stripLengths),
    stripLists(a_stripLists)
{
}
