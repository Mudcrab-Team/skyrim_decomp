// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
// 0xf73430 NiBlendColorInterpolator::Functionf73430
// NiBlendColorInterpolator, NiBlendInterpolator, NiObject, NiRefObject: EXE_RTTI
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiBlendColorInterpolator::Functionf73430: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendColorInterpolator::NiBlendColorInterpolator, MemoryManager, MemoryManager::Allocate, InitNiMemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, refCount, unk0C, unk10, NiColorA, value, valid, gDefaultValue20cf2d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

class NiBlendInterpolator : public NiObject
{
public:
    NiBlendInterpolator();

    // 10
    std::uint8_t unk10[0x38];
};
static_assert(0x48 == sizeof(NiBlendInterpolator), "blend interpolator base size");

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

extern const NiColorA gDefaultValue20cf2d0;

class NiBlendColorInterpolator : public NiBlendInterpolator
{
public:
    NiBlendColorInterpolator() : value(gDefaultValue20cf2d0), valid(false) {}

    // Builds an empty color interpolator with the allocation context switched.
    static NiBlendColorInterpolator* Functionf73430();

    // 48
    NiColorA value;
    bool     valid;
};
static_assert(0x60 == sizeof(NiBlendColorInterpolator), "the allocation size the factory requests");
