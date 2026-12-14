// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the allocation
// context helper comes from the shared header it includes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorInterpolator::Functionf62c40, gDefaultPose, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, lastTime, colorValue, colorData, lastIndex: GUESS(low)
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

class NiInterpolator : public NiObject
{
public:
    float lastTime;  // 10
    std::uint32_t unk14;  // 14
};

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    NiKeyBasedInterpolator();
};

class NiColorData;

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

extern const NiColorA gDefaultPose;

class NiColorInterpolator : public NiKeyBasedInterpolator
{
public:
    NiColorInterpolator() :
        colorValue(gDefaultPose), colorData(nullptr), lastIndex(0)
    {
    }

    // Builds an empty color interpolator for the stream loader.
    static NiObject* Functionf62c40();

private:
    NiColorA colorValue;  // 18
    NiColorData* colorData;  // 28
    std::uint32_t lastIndex;  // 30
};
static_assert(sizeof(NiColorInterpolator) == 0x38, "NiColorInterpolator size");
