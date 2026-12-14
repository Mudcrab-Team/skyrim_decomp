// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
// 0xf78e50 NiBSplineCompFloatInterpolator::Functionf78e50
// NiBSplineCompFloatInterpolator, NiBSplineFloatInterpolator, NiObject, NiRefObject: EXE_RTTI
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiBSplineCompFloatInterpolator::Functionf78e50: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineCompFloatInterpolator::NiBSplineCompFloatInterpolator, NiBSplineData, NiBSplineBasisData, compressionParameters, MemoryManager, MemoryManager::Allocate, InitNiMemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, refCount, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <limits>

#include "../../bscore/AutoMemContext.h"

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

class NiObject : public NiRefObject
{
};

class NiBSplineData;
class NiBSplineBasisData;

class NiBSplineFloatInterpolator : public NiObject
{
public:
    NiBSplineFloatInterpolator(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis);

    // 10
    std::uint8_t unk10[0x28];
};
static_assert(0x38 == sizeof(NiBSplineFloatInterpolator), "uncompressed parent size");

class NiBSplineCompFloatInterpolator : public NiBSplineFloatInterpolator
{
public:
    NiBSplineCompFloatInterpolator(NiBSplineData* data, std::uint32_t handle, NiBSplineBasisData* basis)
        : NiBSplineFloatInterpolator(data, handle, basis), compressionParameters{ std::numeric_limits<float>::max(), std::numeric_limits<float>::max() }
    {
    }

    // Builds an empty compressed spline interpolator with the allocation context switched.
    static NiBSplineCompFloatInterpolator* Functionf78e50();

    // 38
    float compressionParameters[2];
};
static_assert(0x40 == sizeof(NiBSplineCompFloatInterpolator), "the allocation size the factory requests");
