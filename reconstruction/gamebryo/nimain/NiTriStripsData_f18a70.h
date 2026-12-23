// Source exposure: mixed (the pinned image listing and its run-time type information; names from the included NiTriBasedGeomData_f1efc0.h, NiGeometryData_ef9cc0.h and MemoryManager.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// NiTriStripsData_f18a70: STANDIN EXE_RTTI; partial view of NiTriStripsData (unmapped/support/NiTriStripsData_f19280.h), which lacks the constructors with arguments and the heap
// a_size, a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod, a_triangles, a_strips, a_stripLengths, a_stripLists, numStrips, stripLengths, stripLists: GUESS(low); named after the members and parameters of the data classes that the values reach
// NiTriBasedGeomData_f1efc0: STANDIN EXE_RTTI; from gamebryo/nimain/NiTriBasedGeomData_f1efc0.h, labelled there
// NiGeometryData, NiGeometryData::TPtrAllocation, NiColorA, NiPoint2: from gamebryo/nimain/NiGeometryData_ef9cc0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"
#include "gamebryo/nimain/NiTriBasedGeomData_f1efc0.h"

// NiTriStripsData with the constructors that the constructors of NiTriStrips call.
class NiTriStripsData_f18a70 : public NiTriBasedGeomData_f1efc0
{
public:
    // The engine heap; `new` tests the block before it builds the data in it.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Each passes the arrays to the base class and keeps the strip arrays. 0xf189d0, 0xf18a70, 0xf18b00, 0xf18c20,
    // 0xf18ca0 and 0xf18d20 are defined in NiTriStripsData_f18a70.cpp; the others are not reconstructed here (guess:
    // they do the same).

    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
        std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists);  // 0xf189d0
    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiColorA> a_color, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
        std::uint16_t* a_stripLists);  // 0xf18a70
    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiPoint2> a_texture,
        std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
        std::uint16_t* a_stripLists);  // 0xf18b00
    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_triangles, std::uint16_t a_strips,
        std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists);  // 0xf18b90
    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        std::uint32_t a_nbtMethod, std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
        std::uint16_t* a_stripLists);  // 0xf18c20
    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiColorA> a_color, std::uint16_t a_triangles, std::uint16_t a_strips,
        std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists);  // 0xf18ca0
    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, std::uint32_t a_nbtMethod, std::uint16_t a_triangles,
        std::uint16_t a_strips, std::uint16_t* a_stripLengths, std::uint16_t* a_stripLists);  // 0xf18d20
    NiTriStripsData_f18a70(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        std::uint16_t a_triangles, std::uint16_t a_strips, std::uint16_t* a_stripLengths,
        std::uint16_t* a_stripLists);  // 0xf18da0
    // Not reconstructed here.
    ~NiTriStripsData_f18a70() override;

    std::uint16_t numStrips;      // 70
    std::uint16_t* stripLengths;  // 78
    std::uint16_t* stripLists;    // 80
};
static_assert(sizeof(NiTriStripsData_f18a70) == 0x88, "the size that the constructors of NiTriStrips ask the heap for");
