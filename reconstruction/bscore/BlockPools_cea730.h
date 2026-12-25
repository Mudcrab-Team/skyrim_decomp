// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockPools_cea730::Allocate, pFreeList, pPageList, pCurrentPage, uiBlockSize, Lock, PoolA, AllocateFromPool, pool, guard, abAddPages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BlockPools_cea730, BlockPool_cea730, CriticalSection_cea730, PoolLock_cea730, unknown00, DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount, a_section, a_size, a_alignment, a_addPages, a_pool, requested, alignment, size, result, section: GUESS(low); small blocks that are taken from a pool of their size
#pragma once

#include <cstddef>
#include <cstdint>

// The lock of the operating system.
struct CriticalSection_cea730 {
    void* DebugInfo;         // 00
    long LockCount;          // 08
    long RecursionCount;     // 0C
    void* OwningThread;      // 10
    void* LockSemaphore;     // 18
    std::uint64_t SpinCount;  // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_cea730* a_section);  // 0x17c8258
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_cea730* a_section);  // 0x17c8250

// The blocks of one size.
struct BlockPool_cea730 {
    void* pFreeList;              // 00
    void* pPageList;              // 08
    void* pCurrentPage;           // 10
    std::uint32_t uiBlockSize;    // 18
    CriticalSection_cea730 Lock;  // 20
};

// Holds a lock while it exists.
struct PoolLock_cea730 {
    explicit PoolLock_cea730(CriticalSection_cea730* a_section) :
        section(a_section)
    {
        EnterCriticalSection(section);
    }

    ~PoolLock_cea730()
    {
        if (section) {
            LeaveCriticalSection(section);
        }
    }

    CriticalSection_cea730* section;  // 00
};

// Partial view of the pools.
struct BlockPools_cea730 {
    void* Allocate(std::size_t a_size, unsigned int a_alignment, bool a_addPages);  // compared: 0xcea730
    void* AllocateFromPool(BlockPool_cea730& a_pool, bool a_addPages) throw();      // callee at 0xcea7e0

    void* unknown00;            // 00
    BlockPool_cea730 PoolA[64];  // 08
};
