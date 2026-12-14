// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the factory allocation form follows reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.h
// SPDX-License-Identifier: CC0-1.0
// BSPSysStripUpdateModifier, BSPSysStripUpdateModifierBase, NiRefObject: EXE_RTTI
// MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysStripUpdateModifier::Function1002cd0, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10, unk20: GUESS(low)
// 0x1002cd0 BSPSysStripUpdateModifier::Function1002cd0
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};
// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;
void InitNiMemoryManager(MemoryManager* manager, std::uint32_t* state);

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // Gamebryo objects come from the engine's heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount)
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

    // 08
    std::uint32_t refCount;
    std::uint32_t unk0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSPSysStripUpdateModifierBase : public NiRefObject
{
public:
    BSPSysStripUpdateModifierBase();

    // 10
    std::uint8_t unk10[0x10];
};
static_assert(sizeof(BSPSysStripUpdateModifierBase) == 0x20, "BSPSysStripUpdateModifierBase size");

class BSPSysStripUpdateModifier : public BSPSysStripUpdateModifierBase
{
public:
    BSPSysStripUpdateModifier()
        : BSPSysStripUpdateModifierBase()
    {
    }

    // Builds an empty strip update modifier for the stream loader.
    static BSPSysStripUpdateModifier* Function1002cd0();

    // 20
    std::uint8_t unk20[0x18];
};
static_assert(sizeof(BSPSysStripUpdateModifier) == 0x38, "BSPSysStripUpdateModifier size");
