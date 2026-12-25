// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactMgrFactory: EXE_RTTI
// hkpCollisionDispatcher, hkStatisticsCollector: EXE_RTTI STANDIN; only what these functions need is declared
// ShapeInheritance, type, alternateType, RegisterShapeInheritance, UpdateShapeMasks, CalcContentStatistics, unk10, contactMgrFactory, unk218, typeMasks, unk2A0, shapeInheritance, MemoryKind, Unk01, Unk02, AddChildObject, Unk04, AddChunk, countExternal, GetAllocatedSize, g_shapeInheritanceName, g_contactFactoryName: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_shapeInheritanceName[];  // data at 0x19e6b18
extern const char g_contactFactoryName[];    // data at 0x19e6b30

class hkpContactMgrFactory;

class hkpCollisionDispatcher : public hkReferencedObject
{
public:
    // The first kind of shape can stand in for the second.
    struct ShapeInheritance
    {
        std::int32_t type;           // 00
        std::int32_t alternateType;  // 04
    };

    void RegisterShapeInheritance(std::int32_t a_type, std::int32_t a_alternateType);
    void UpdateShapeMasks(std::int32_t a_type, std::int32_t a_alternateType, std::int32_t a_depth);
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t              unk10[0x8];               // 0010
    hkpContactMgrFactory*     contactMgrFactory[8][8];  // 0018
    std::uint8_t              unk218[0x8];              // 0218
    std::uint32_t             typeMasks[32];            // 0220
    std::uint8_t              unk2A0[0x26B8];           // 02A0
    hkArray<ShapeInheritance> shapeInheritance;         // 2958
};
class hkStatisticsCollector : public hkReferencedObject
{
public:
    enum MemoryKind : std::int32_t
    {
        kUnk3 = 3
    };

    virtual void Unk01();
    virtual void Unk02();
    virtual void AddChildObject(const char* a_name, const void* a_object, const hkClass* a_class);
    virtual void Unk04();
    virtual void AddChunk(MemoryKind a_kind, const char* a_name, const void* a_chunk, std::int32_t a_usedSize, std::int32_t a_allocatedSize);

    std::uint8_t unk10[0x10];    // 10
    hkBool       countExternal;  // 20
};

std::int32_t GetAllocatedSize(const void* a_buffer, std::int32_t a_numBytes);  // callee at 0xab0710
