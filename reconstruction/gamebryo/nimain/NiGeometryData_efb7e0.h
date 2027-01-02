// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; public sibling decompilations; merged headers; the pinned image listing and its RTTI).
// Code origin: declarations; the small bodies follow the sources named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: NiPoint3::NiPoint3 and NiBound::NiBound, from the merged gamebryo/nimain/NiGeometryData_efb920.h; NiGeometryData::SetConsistency, from the consistency step of the constructor in the cited nigeometrydata.cpp (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nigeometrydata.cpp:861
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_f_f4.cpp:112 (the arrays passed by value in a small class)
// NiGeometryData, NiAdditionalGeometryData: EXE_RTTI
// NiPoint2, NiPoint3, NiColorA, x, y, z, red, green, blue, alpha, center, radius, unk50, unk63: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// vertices, id, dirtyFlags, dataFlags, bound, vertex, normal, color, texture, additionalGeomData, keepFlags, compressFlags, hasGeoData: CRASHLOGGER_PDB(59818@2026.10.24)
// TPtrAllocation, ComputeFromData, SetConsistency, Consistency, DataFlags: SYMBOLS(fo4-pdb); as in the merged NiGeometryData_ef9cc0.h
// NiPoint3::ZERO: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the name in the merged NiTransform_f09600.h
// isPacked, vbLock, _ptr, get: GUESS(low); the names in the merged NiGeometryData_ef9cc0.h
// nextID20cf038, kConsistencyMask, kTextureSetMask, kNBTMethodMask, a_vertices, a_vertex, a_normal, a_color, a_texture, a_numTextureSets, a_nbtMethod, a_consistency, a_count, a_data, a_src, unk10: GUESS(low)
// RE::NiBound, kMutable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsPacked: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class NiPoint2
{
public:
    float x;  // 00
    float y;  // 04
};

class NiPoint3
{
public:
    // Copies one coordinate at a time.
    NiPoint3(const NiPoint3& a_src) : x(a_src.x), y(a_src.y), z(a_src.z) {}

    static const NiPoint3 ZERO;  // data at 0x331c458

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// A sphere around an object.
class NiBound
{
public:
    // Starts as an empty sphere at the origin.
    NiBound() : center(NiPoint3::ZERO), radius(0.0f) {}

    // Makes this a sphere that holds all the points.
    void ComputeFromData(std::int32_t a_count, const NiPoint3* a_data);  // callee at 0xefe640

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiAdditionalGeometryData : public NiObject
{
public:
    bool IsPacked() const { return isPacked; }

    std::uint8_t unk10[0x7];  // 10
    bool         isPacked;    // 17
};
static_assert(offsetof(NiAdditionalGeometryData, isPacked) == 0x17, "NiAdditionalGeometryData::isPacked offset");

// The vertices of a shape with what belongs to each of them.
class NiGeometryData : public NiObject
{
public:
    enum Consistency : std::uint16_t
    {
        kMutable = 0x0000,
        kConsistencyMask = 0x7000
    };

    enum DataFlags : std::uint16_t
    {
        kTextureSetMask = 0x0001,
        kNBTMethodMask = 0xF000
    };

    // One of the arrays. It is passed by value and does not free the memory by itself.
    template <class T>
    struct TPtrAllocation
    {
        TPtrAllocation(T* a_ptr = nullptr) : _ptr(a_ptr) {}
        T* get() const { return _ptr; }

        T* _ptr;  // 00
    };

    NiGeometryData(std::uint16_t a_vertices, TPtrAllocation<NiPoint3> a_vertex, TPtrAllocation<NiPoint3> a_normal,
        TPtrAllocation<NiColorA> a_color, TPtrAllocation<NiPoint2> a_texture, std::uint16_t a_numTextureSets,
        std::uint16_t a_nbtMethod);  // compared: 0xefb7e0
    ~NiGeometryData() override;      // 00

    // Changes how often the data is expected to change. Packed data keeps what it has.
    void SetConsistency(Consistency a_consistency)
    {
        if (!additionalGeomData || !additionalGeomData->IsPacked()) {
            dirtyFlags = static_cast<std::uint16_t>((dirtyFlags & ~kConsistencyMask) | a_consistency);
        }
    }

    static std::uint16_t nextID20cf038;  // data at 0x20cf038

    std::uint16_t                       vertices;            // 10
    std::uint16_t                       id;                  // 12
    std::uint16_t                       dirtyFlags;          // 14
    std::uint16_t                       dataFlags;           // 16
    NiBound                             bound;               // 18
    TPtrAllocation<NiPoint3>            vertex;              // 28
    TPtrAllocation<NiPoint3>            normal;              // 30
    TPtrAllocation<NiColorA>            color;               // 38
    TPtrAllocation<NiPoint2>            texture;             // 40
    BSReadWriteLock                     vbLock;              // 48
    std::uint32_t                       unk50;               // 50
    NiPointer<NiAdditionalGeometryData> additionalGeomData;  // 58
    std::uint8_t                        keepFlags;           // 60
    std::uint8_t                        compressFlags;       // 61
    bool                                hasGeoData;          // 62
    std::uint8_t                        unk63;               // 63
};
static_assert(offsetof(NiGeometryData, bound) == 0x18, "NiGeometryData::bound offset");
static_assert(offsetof(NiGeometryData, vbLock) == 0x48, "NiGeometryData::vbLock offset");
static_assert(offsetof(NiGeometryData, additionalGeomData) == 0x58, "NiGeometryData::additionalGeomData offset");
static_assert(sizeof(NiGeometryData) == 0x68, "NiGeometryData size");
