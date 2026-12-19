// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysModifier, NiObject, NiRefObject, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, g_memoryManager, g_memoryManagerState, MemoryManagerReady, EnsureInit, Free: GUESS(low)
// NiPSysBoundUpdateModifier, unk30, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* data;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // every reference-counted object leaves the live count when destroyed
        _InterlockedDecrement(&ms_uiObjects);
    }

    static volatile long ms_uiObjects;

    std::uint8_t unk08[0x8];  // 08
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};

class NiPSysModifier : public NiObject
{
public:
    ~NiPSysModifier() override;

    BSFixedString name;        // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(sizeof(NiPSysModifier) == 0x30, "size from the base destructor");

// The process allocator and the word that tracks its one-time setup.
class MemoryManager
{
public:
    void EnsureInit(std::uint32_t& state);
    void Free(void* memory, bool aligned);
};

extern MemoryManager     g_memoryManager;
extern std::uint32_t     g_memoryManagerState;
constexpr std::uint32_t  MemoryManagerReady = 2;

class NiPSysBoundUpdateModifier : public NiPSysModifier
{
public:
    NiPSysBoundUpdateModifier();
    virtual ~NiPSysBoundUpdateModifier();  // compared: 0xfa8060

    std::uint8_t unk30[0x8];  // 30
    void*        unk38;      // 38
};
static_assert(offsetof(NiPSysBoundUpdateModifier, unk38) == 0x38, "the released pointer sits at 0x38");
