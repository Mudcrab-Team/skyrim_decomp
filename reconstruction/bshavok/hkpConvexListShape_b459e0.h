// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexListShape: EXE_RTTI; the slots that its bases declare are left to them
// hkReferencedObject::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStatisticsCollector, m_clientData, m_vtblRegistry, m_includeUnmanagedArrayMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// addChildObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AddMemory, AddArray, Unk_04, Unk_06, Unk_07, allocated, a_name, a_object, a_class, a_type, a_data, a_used, a_allocated, a_array, GetData, GetSize, GetCapacity, unk28, childShapes, a_collector, i: GUESS(low)
// Functionab0710: GUESS(low); declared by FreeFunction_ab0710.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkpSphereShape.h"
#include "unmapped/support/FreeFunction_ab0710.h"

// Read access to an array's words.
template <class T>
const T* GetData(const hkArray<T>& a_array)
{
    return a_array._data;
}

template <class T>
std::int32_t GetSize(const hkArray<T>& a_array)
{
    return a_array._size;
}

template <class T>
std::int32_t GetCapacity(const hkArray<T>& a_array)
{
    return a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
}

// Gathers what an object and the objects it points to occupy.
class hkStatisticsCollector : public hkReferencedObject
{
public:
    virtual void addChildObject(const char* a_name, const void* a_object, const hkClass* a_class);  // 03
    virtual void Unk_04();                                                                          // 04
    // Takes note of one block: its kind, its name, where it is, and the bytes used and allocated.
    virtual void AddMemory(std::int32_t a_type, const char* a_name, const void* a_data, std::int32_t a_used, std::int32_t a_allocated);  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07

    // Reports the storage of an array that owns it, or of any array when asked to.
    template <class T>
    void AddArray(const char* a_name, const hkArray<T>& a_array)
    {
        if ((a_array._capacityAndFlags & 0x80000000) == 0 || m_includeUnmanagedArrayMemory) {
            std::int32_t allocated = Functionab0710(reinterpret_cast<std::uint64_t>(GetData(a_array)), GetCapacity(a_array) * sizeof(T));
            AddMemory(3, a_name, GetData(a_array), GetSize(a_array) * sizeof(T), allocated);
        }
    }

    void* m_clientData;                   // 10
    void* m_vtblRegistry;                 // 18
    bool  m_includeUnmanagedArrayMemory;  // 20
};
static_assert(offsetof(hkStatisticsCollector, m_includeUnmanagedArrayMemory) == 0x20, "m_includeUnmanagedArrayMemory offset");

class hkpConvexListShape : public hkpConvexShape
{
public:
    ~hkpConvexListShape() override;
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02

    std::uint8_t             unk28[0x40];  // 28
    hkArray<hkpConvexShape*> childShapes;  // 68
};
static_assert(offsetof(hkpConvexListShape, childShapes) == 0x68, "childShapes offset");
