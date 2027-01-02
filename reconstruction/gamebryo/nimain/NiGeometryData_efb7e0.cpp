// Source exposure: mixed (community declarations; CrashLogger PDB names; public sibling decompilations; merged headers; the pinned image listing and its RTTI).
// Code origin: adapted from the sibling constructor named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xefb7e0 NiGeometryData::NiGeometryData
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nigeometrydata.cpp:861
// Adapted bodies: NiGeometryData::NiGeometryData from momusdigital/fnv_decomp@2b07cb3e, CC0-1.0 (flag merge, bound, id and consistency steps)
#include "NiGeometryData_efb7e0.h"

// Takes over the arrays, notes the texture set and the way the normals are made, computes the bound and takes the next number as its id.
NiGeometryData::NiGeometryData(std::uint16_t a_vertices, TPtrAllocation<NiPoint3> a_vertex, TPtrAllocation<NiPoint3> a_normal,
    TPtrAllocation<NiColorA> a_color, TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_numTextureSets, std::uint16_t a_nbtMethod) :
    vertices(a_vertices),
    dirtyFlags(0),
    dataFlags(0),
    vertex(a_vertex),
    normal(a_normal),
    color(a_color),
    texture(a_texture),
    unk50(0),
    keepFlags(0),
    compressFlags(0),
    hasGeoData(true),
    unk63(0)
{
    dataFlags = static_cast<std::uint16_t>(
        (dataFlags & ~(kNBTMethodMask | kTextureSetMask)) | (a_numTextureSets & kTextureSetMask) | a_nbtMethod);
    if (vertices > 0 && vertex.get()) {
        bound.ComputeFromData(vertices, vertex.get());
    }
    id = nextID20cf038++;
    SetConsistency(kMutable);
}
