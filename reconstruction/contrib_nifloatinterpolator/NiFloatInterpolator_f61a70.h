// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
// 0xf61a70 NiFloatInterpolator::Functionf61a70
// NiFloatInterpolator, NiKeyBasedInterpolator, NiObject, NiRefObject: EXE_RTTI
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiFloatInterpolator::Functionf61a70: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatInterpolator::NiFloatInterpolator, floatValue, floatData, field28, g_defaultFloat1a5590c, MemoryManager, MemoryManager::Allocate, InitNiMemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, refCount, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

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

class NiKeyBasedInterpolator : public NiObject
{
public:
    NiKeyBasedInterpolator();

    // 10
    std::uint8_t unk10[0x8];
};
static_assert(0x18 == sizeof(NiKeyBasedInterpolator), "key based interpolator base size");

extern const float g_defaultFloat1a5590c;

class NiFloatInterpolator : public NiKeyBasedInterpolator
{
public:
    NiFloatInterpolator() : floatValue(g_defaultFloat1a5590c), floatData(nullptr), field28(0) {}

    // Builds an empty float interpolator with the allocation context switched.
    static NiFloatInterpolator* Functionf61a70();

    // 18
    float        floatValue;
    std::uint32_t pad1C;
    void*        floatData;  // 20
    std::uint32_t field28;   // 28
    std::uint32_t pad2C;
};
static_assert(0x30 == sizeof(NiFloatInterpolator), "the allocation size the factory requests");
