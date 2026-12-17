// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, ExtraDataList, NiRefObject, NiLight, NiPointer, ExtraLightData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::extraList, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis, NiPointer, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetMagicLightData, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraLightData::light, TESObjectREFR::SetMagicLight2e7700, ExtraLightData::unk08, kLightMemoryContext, g_memoryManagerState369ac98, g_memoryManager369a810, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>
#include "bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool alignmentRequired);
};

extern std::uint32_t g_memoryManagerState369ac98;
extern MemoryManager g_memoryManager369a810;

class NiRefObject
{
public:
    virtual ~NiRefObject();

    virtual void DeleteThis();

    void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount)); }

    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {
            DeleteThis();
        }
    }

    // 08
    std::uint32_t refCount;
};

class NiLight : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* ptr) : _ptr(nullptr)
    {
        if (ptr) {
            ptr->IncRefCount();
            _ptr = ptr;
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // 00
    T* _ptr;
};

struct ExtraLightData
{
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, false);
    }

    explicit ExtraLightData(NiLight* a_light) : light(a_light), unk08(-1.0f) {}

    // 00
    NiPointer<NiLight> light;
    // 08
    float unk08;
    // 0C
    std::uint32_t unk0C;
};

class ExtraDataList
{
public:
    void SetMagicLightData(ExtraLightData* data);

    // 00
    std::uint8_t unk00[0x18];
};

enum : std::uint32_t
{
    kLightMemoryContext = 0x61
};

class TESForm
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:

    void SetMagicLight2e7700(NiLight* light);

    // 20
    std::uint8_t unk20[0x50];
    // 70
    ExtraDataList extraList;
    // 88
    std::uint8_t unk88[0x10];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
