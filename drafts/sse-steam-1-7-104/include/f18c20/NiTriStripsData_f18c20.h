// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData, NiTriBasedGeomData, NiGeometryData, NiObject: EXE_RTTI
// NiTriBasedGeomData::NiTriBasedGeomData, NiTriStripsData::numStrips, NiTriStripsData::stripLengths, NiTriStripsData::stripLists: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint2, NiPoint3, NiColorA, DataFlags, vertexCount, vertices, normals, colors, textureCoords, textureSets, flags, triangleCount, strips, lengths, lists, unk08, unk10, pad72: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint2;
class NiPoint3;
class NiColorA;

class NiObject
{
public:
    virtual ~NiObject();

    // 08
    std::uint64_t unk08;
};

class NiGeometryData : public NiObject
{
public:
    enum class DataFlags : std::uint32_t;
};

class NiTriBasedGeomData : public NiGeometryData
{
public:
    NiTriBasedGeomData(std::uint16_t vertexCount, NiPoint3* vertices, NiPoint3* normals, NiColorA* colors, NiPoint2* textureCoords, std::uint16_t textureSets, DataFlags flags, std::uint16_t triangleCount);
    ~NiTriBasedGeomData() override;

    // 10: the vertex arrays, bound, flags and the triangle count
    std::uint8_t unk10[0x60];
};
static_assert(0x70 == sizeof(NiTriBasedGeomData), "triangle data base ends at 0x70");

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    // Strip data with normals, colours and flags but no texture coordinates.
    NiTriStripsData(std::uint16_t vertexCount, NiPoint3* vertices, NiPoint3* normals, NiColorA* colors, DataFlags flags, std::uint16_t triangleCount, std::uint16_t strips, std::uint16_t* lengths, std::uint16_t* lists);

    // 70
    std::uint16_t stripCount;
    // 72
    std::uint8_t pad72[0x6];
    // 78
    std::uint16_t* stripLengths;
    // 80
    std::uint16_t* stripLists;
};
static_assert(0x88 == sizeof(NiTriStripsData), "strip data takes 0x88 bytes");
