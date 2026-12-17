// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, loadedData, LOADED_REF_DATA, currentWaterType, relevantWaterHeight, cachedRadius, flags, underwaterCount, data3D, NiRefObject, DeleteThis, DecRefCount, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayBase2f6480: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2f6480, LoadedRefData2f6480, SmallArray2f6480, RefList2f6480, Reset2f6480, the field names after underwaterCount, extra3D, kLocalStorage: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "bscore/MemoryManager.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    // Lets go of the object held, if any.
    void reset()
    {
        if (ptr) {
            T* old = ptr;
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* ptr;  // 00
};

// The size word of an array; its constructor is out of line.
struct ArrayBase2f6480
{
    ArrayBase2f6480();

    std::uint32_t size;  // 00
};

struct SmallArray2f6480
{
    static constexpr std::uint32_t kLocalStorage = 0x80000000;

    SmallArray2f6480() :
        capacity(kLocalStorage) {}

    std::uint32_t   capacity;  // 00
    std::uint32_t   pad04;     // 04
    void*           data;      // 08
    ArrayBase2f6480 base;      // 10
};
static_assert(sizeof(SmallArray2f6480) == 0x18, "SmallArray2f6480 size");

// A list whose tail starts at its own head.
struct RefList2f6480
{
    RefList2f6480() :
        head(nullptr),
        tail(&head),
        unk10(nullptr),
        unk18(nullptr),
        unk20(nullptr),
        unk28(nullptr),
        count(0)
    {}

    void*         head;   // 00
    void**        tail;   // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
    void*         unk28;  // 28
    std::uint32_t count;  // 30
};

struct LoadedRefData2f6480
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    SmallArray2f6480       handleList;           // 00
    void*                  currentWaterType;     // 18
    float                  relevantWaterHeight;  // 20
    float                  cachedRadius;         // 24
    std::uint16_t          flags;                // 28
    std::int16_t           underwaterCount;      // 2A
    std::uint32_t          pad2C;                // 2C
    RefList2f6480          list;                 // 30
    NiPointer<NiRefObject> data3D;               // 68
    NiPointer<NiRefObject> extra3D;              // 70
};
static_assert(offsetof(LoadedRefData2f6480, data3D) == 0x68, "data3D offset");
static_assert(sizeof(LoadedRefData2f6480) == 0x78, "LoadedRefData2f6480 size");

class TESObjectREFR
{
public:
    void Function2f6480();
    void Reset2f6480();

    std::uint8_t         unk00[0x68];  // 00
    LoadedRefData2f6480* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");

inline void TESObjectREFR::Reset2f6480()
{
    loadedData->currentWaterType = nullptr;
    loadedData->underwaterCount = 0;
    loadedData->relevantWaterHeight = -FLT_MAX;
    loadedData->cachedRadius = -1.0f;
    loadedData->flags = 0;
    loadedData->data3D.reset();
    loadedData->extra3D.reset();
}
