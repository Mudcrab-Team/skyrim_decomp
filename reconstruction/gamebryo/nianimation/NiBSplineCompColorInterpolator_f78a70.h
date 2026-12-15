// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the factory allocation form follows reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.h
// SPDX-License-Identifier: CC0-1.0
// NiBSplineCompColorInterpolator, NiBSplineCompInterpolatorBase, NiRefObject: EXE_RTTI
// MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineCompColorInterpolator::Functionf78a70, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10, field48, field4C: GUESS(low)
// 0xf78a70 NiBSplineCompColorInterpolator::Functionf78a70
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>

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

class NiBSplineCompInterpolatorBase : public NiRefObject
{
public:
    NiBSplineCompInterpolatorBase(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);

    // 10
    std::uint8_t unk10[0x38];
};
static_assert(sizeof(NiBSplineCompInterpolatorBase) == 0x48, "NiBSplineCompInterpolatorBase size");

class NiBSplineCompColorInterpolator : public NiBSplineCompInterpolatorBase
{
public:
    NiBSplineCompColorInterpolator()
        : NiBSplineCompInterpolatorBase(0, 0xFFFF, 0)
    {
        field48 = FLT_MAX;
        field4C = FLT_MAX;
    }

    // Builds an empty color interpolator for the stream loader.
    static NiBSplineCompColorInterpolator* Functionf78a70();

    float field48;  // 48
    float field4C;  // 4C
};
static_assert(sizeof(NiBSplineCompColorInterpolator) == 0x50, "NiBSplineCompColorInterpolator size");
