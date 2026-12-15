// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundCapsule, BSMultiBoundShape, NiObject, NiRefObject: EXE_RTTI
// MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundCapsule::Function1002670, BSMultiBoundCapsule::centerData, BSMultiBoundCapsule::radius, BSMultiBoundCapsule::unk34, BSMultiBoundShape::unk10, BSMultiBoundShape::unk14, NiRefObject::unk08, NiRefObject::unk0C, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_align, bool a_aligned);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t  g_memoryManagerState369ac98;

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

class BSMultiBoundShape : public NiObject
{
public:
    BSMultiBoundShape();

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "multi-bound shape base size");

class BSMultiBoundCapsule : public BSMultiBoundShape
{
public:
    BSMultiBoundCapsule()
        : BSMultiBoundShape()
    {
        centerData[0] = 0;
        centerData[1] = 0;
        centerData[2] = 0;
    }

    static BSMultiBoundCapsule* Function1002670();

    std::uint64_t centerData[3];  // 18
    float         radius;         // 30
    std::uint32_t unk34;          // 34
};
static_assert(offsetof(BSMultiBoundCapsule, centerData) == 0x18, "capsule data offset");
static_assert(offsetof(BSMultiBoundCapsule, radius) == 0x30, "capsule radius offset");
static_assert(sizeof(BSMultiBoundCapsule) == 0x38, "capsule size");
