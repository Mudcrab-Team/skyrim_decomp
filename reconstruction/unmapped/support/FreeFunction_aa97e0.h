// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryRouteraa97e0: GUESS(low) STANDIN; a view of the memory router with the one field used here
// TlsGetValue, DeleteCriticalSection: OBSERVED; the import names
// HeapAllocatoraa97e0, Slot00, Slot01, BlockFree, heap, unk00, ModuleLockaa97e0, section, ModuleMapaa97e0, Clear_ab27e0, Destroy_ab27d0, ModuleObjectaa97e0, RemoveReference_aa2890, g_moduleMap325a8f0, g_moduleObject325a8e8, g_moduleLock325a8f8, RouterTlsSlot325a844, QuitModule_aa97e0, a_block, a_size, a_section, a_index, router: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_section);

extern "C" unsigned int RouterTlsSlot325a844;

class HeapAllocatoraa97e0
{
public:
    virtual void Slot00();                              // 00
    virtual void Slot01();                              // 01
    virtual void BlockFree(void* a_block, int a_size);  // 02
};

struct MemoryRouteraa97e0
{
    std::uint8_t         unk00[0x58];  // 00
    HeapAllocatoraa97e0* heap;         // 58
};

// The lock of the module; its memory comes from the heap of the calling thread.
struct ModuleLockaa97e0
{
    ~ModuleLockaa97e0() { DeleteCriticalSection(section); }

    static void operator delete(void* a_block, std::size_t a_size)
    {
        const MemoryRouteraa97e0* const router = static_cast<const MemoryRouteraa97e0*>(TlsGetValue(RouterTlsSlot325a844));
        router->heap->BlockFree(a_block, static_cast<int>(a_size));
    }

    std::uint64_t section[5];  // 00
};
static_assert(sizeof(ModuleLockaa97e0) == 0x28, "ModuleLockaa97e0 size");

class ModuleMapaa97e0
{
public:
    void Clear_ab27e0();    // callee at 0xab27e0
    void Destroy_ab27d0();  // callee at 0xab27d0
};

class ModuleObjectaa97e0
{
public:
    void RemoveReference_aa2890();  // callee at 0xaa2890
};

extern ModuleMapaa97e0*    g_moduleMap325a8f0;
extern ModuleObjectaa97e0* g_moduleObject325a8e8;
extern ModuleLockaa97e0*   g_moduleLock325a8f8;

// Gives back the global map, object and lock of the module.
void QuitModule_aa97e0();  // compared: 0xaa97e0
