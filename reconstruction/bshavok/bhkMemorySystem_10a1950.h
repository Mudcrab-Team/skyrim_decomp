// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and values follow the pinned image listing.
// Adapted bodies: bhkMemorySystem::~bhkMemorySystem and hkThreadMemory::~hkThreadMemory from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp:621
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dd0000_6_o2.cpp:598
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_3.cpp:551 resembles hkThreadMemory::~hkThreadMemory (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem, bhkMemorySystem::~bhkMemorySystem, hkMemorySystem, hkMemoryRouter, hkThreadMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator, bhkThreadMemorySource: EXE_RTTI
// hkSolverAllocator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function10e11c0, threadMemorySource, solverAllocator, mainThreadMemory, mainRouter, unk08, unk00, unk778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();  // callee at 0xabfa80
};

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();  // callee at 0xaaa700
};

class bhkThreadMemorySource
{
public:
    bhkThreadMemorySource();
    ~bhkThreadMemorySource();  // callee at 0x10e1a10

    std::uint64_t unk00[27];  // 00
};
static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource size");

class hkSolverAllocator
{
public:
    hkSolverAllocator();
    ~hkSolverAllocator();  // callee at 0x10e08b0

    std::uint64_t unk00[141];  // 00
};
static_assert(sizeof(hkSolverAllocator) == 0x468, "hkSolverAllocator size");

class hkThreadMemory : public hkMemoryAllocator
{
public:
    hkThreadMemory();
    ~hkThreadMemory() override { Function10e11c0(); }

    void Function10e11c0();  // callee at 0x10e11c0

    std::uint64_t unk08[54];  // 08
};
static_assert(sizeof(hkThreadMemory) == 0x1B8, "hkThreadMemory size");

class hkMemoryRouter
{
public:
    hkMemoryRouter();
    ~hkMemoryRouter();  // callee at 0xaaa700

    std::uint64_t unk00[15];  // 00
};
static_assert(sizeof(hkMemoryRouter) == 0x78, "hkMemoryRouter size");

class bhkMemorySystem : public hkMemorySystem
{
public:
    bhkMemorySystem();
    ~bhkMemorySystem() override;  // compared: 0x10a1950 (scalar deleting destructor)

    // The one instance is never given back to the heap through this class.
    static void operator delete(void*, std::size_t) {}

    bhkThreadMemorySource threadMemorySource;  // 008
    hkSolverAllocator     solverAllocator;     // 0E0
    hkThreadMemory        mainThreadMemory;    // 548
    hkMemoryRouter        mainRouter;          // 700
    std::uint64_t         unk778;              // 778
};
static_assert(offsetof(bhkMemorySystem, solverAllocator) == 0xE0, "bhkMemorySystem::solverAllocator offset");
static_assert(offsetof(bhkMemorySystem, mainThreadMemory) == 0x548, "bhkMemorySystem::mainThreadMemory offset");
static_assert(offsetof(bhkMemorySystem, mainRouter) == 0x700, "bhkMemorySystem::mainRouter offset");
static_assert(sizeof(bhkMemorySystem) == 0x780, "bhkMemorySystem size");
