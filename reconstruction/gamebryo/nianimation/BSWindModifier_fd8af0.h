// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWindModifier, BSWindModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiRefObject, NiPSysModifier, NiPSysModifier::CopyMembers: GUESS(low)
// MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, strength, unk08, unk10, unk18, unk1C, unk34, NiCloningProcess, a_cloning: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_aligned);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

class NiRefObject
{
public:
    // Engine objects come from the game heap, set up on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }

    virtual ~NiRefObject();

    std::uint32_t unk08;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];
    std::uint32_t unk18;
    std::uint8_t unk1C[0x14];
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class BSWindModifier : public NiPSysModifier
{
public:
    BSWindModifier();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);

    float strength;
    std::uint32_t unk34;
};
static_assert(sizeof(BSWindModifier) == 0x38, "BSWindModifier size");
static_assert(offsetof(BSWindModifier, strength) == 0x30, "BSWindModifier strength offset");
