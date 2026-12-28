// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; shared bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// AutoMemContext, g_memoryContext_tls_0x768: from bscore/AutoMemContext.h, labelled there
// TESObjectCELL, bhkWorld, ExtraDataList, NiAVObject, NiPoint3, LOADED_CELL_DATA, cellFlags, extraList, loadedData, x, y, z, a_size, a_alignment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, EnsureInit, Allocate, CellMopp, ExtraDataList::GetCellMopp: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2c7d20, GetbhkWorld, SetbhkWorld, SetCellMopp, GetReferenceCenter, CreatePhysicsWorld, gExteriorbhkWorld, g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager, CellLoadedSub08, GetNode, SlotNN, unk00, unk08, unk118, unk120, unk124, unk20, unk41, unk68, kIsInterior, a_out, a_origin, a_cell, a_world, a_mopp, a_node, a_index, a_arg2, a_arg3, a_arg4, a_arg5, a_state, a_alignedBlock, a_bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);                                                 // compared callee: 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignedBlock);    // compared callee: 0xcde250
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// Return the memory manager, initializing it on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2u) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiAVObject;
class TESObjectCELL;

class CellMopp
{
public:
    static void* operator new(std::size_t a_bytes)
    {
        return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0u, false);
    }

    CellMopp();  // compared callee: 0x3fa430

    std::uint8_t unk00[0xF0];  // 00
};
static_assert(sizeof(CellMopp) == 0xF0, "CellMopp size");

class bhkWorld
{
public:
    virtual ~bhkWorld();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(NiAVObject* a_node, bool a_arg2, void* a_arg3, std::uint32_t a_arg4, bool a_arg5);  // 35 (0x1A8)
};

extern bhkWorld** gExteriorbhkWorld;

bhkWorld* CreatePhysicsWorld(const NiPoint3& a_origin, TESObjectCELL* a_cell);  // compared callee: 0x2cc880

class ExtraDataList
{
public:
    bhkWorld* GetbhkWorld() const;         // compared callee: 0x16f140
    void SetbhkWorld(bhkWorld* a_world);   // compared callee: 0x16f000
    CellMopp* GetCellMopp() const;         // compared callee: 0x16f330
    void SetCellMopp(CellMopp* a_mopp);    // compared callee: 0x16f200

    std::uint8_t unk00[0x18];  // 00
};

struct CellLoadedSub08
{
    NiAVObject* GetNode(std::uint16_t a_index) const
    {
        return (a_index < unk124) ? unk118[a_index] : nullptr;
    }

    std::uint8_t unk00[0x118];  // 000
    NiAVObject** unk118;        // 118
    std::uint8_t unk120[0x04];  // 120
    std::uint16_t unk124;       // 124
};
static_assert(offsetof(CellLoadedSub08, unk118) == 0x118, "unk118 offset");
static_assert(offsetof(CellLoadedSub08, unk124) == 0x124, "unk124 offset");

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x08];  // 00
    CellLoadedSub08* unk08;    // 08
};

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kIsInterior = 0x1;

    void GetReferenceCenter(NiPoint3& a_out);  // compared callee: 0x2c22e0
    void Function2c7d20();

    std::uint8_t unk00[0x40];      // 000
    std::uint8_t cellFlags;        // 040
    std::uint8_t unk41[0x07];      // 041
    ExtraDataList extraList;       // 048
    std::uint8_t unk60[0xD0];      // 060
    LOADED_CELL_DATA* loadedData;  // 130
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "extraList offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loadedData offset");
