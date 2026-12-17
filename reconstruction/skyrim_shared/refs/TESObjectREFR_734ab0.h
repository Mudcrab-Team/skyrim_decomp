// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, DoorTeleportData, kDeleted, kIgnored, formID, inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_14068DD70, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, m_item, m_pkNext: SIBLING(fo4-private@1b765c70, author-permission)
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::objectReference, TESFlagBit734ab0, kDoor, g_doorRefs3244288, g_memoryManagerState369ac98, g_memoryManager369a810, BSSimpleList::AddHead, SlotNN, unk*: GUESS(low)
// TESObjectREFR size (0xA0): CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// A by-value bit test by bit index.
inline bool TESFlagBit734ab0(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

struct DoorTeleportData;

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool alignmentRequired);
};

extern std::uint32_t g_memoryManagerState369ac98;
extern MemoryManager g_memoryManager369a810;

template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(size, 0, false);
    }

    explicit BSSimpleList(const T& item) : m_item(item), m_pkNext(nullptr) {}

    void AddHead(const T& item)
    {
        if (m_item) {
            BSSimpleList* node = new BSSimpleList(m_item);
            node->m_pkNext = m_pkNext;
            m_pkNext = node;
        }
        m_item = item;
    }

    // 00
    T m_item;
    // 08
    BSSimpleList* m_pkNext;
};

enum : std::uint8_t
{
    kDoor = 0x1D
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

    enum : std::uint32_t
    {
        kDeleted = 5,
        kIgnored = 14
    };
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:

    DoorTeleportData* GetTeleportData();
    static bool sub_14068DD70(TESObjectREFR* ref);

    // 20
    std::uint8_t unk20[0x20];
    // 40
    TESBoundObject* objectReference;
    // 48
    std::uint8_t unk48[0x58];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern BSSimpleList<TESObjectREFR*> g_doorRefs3244288;
