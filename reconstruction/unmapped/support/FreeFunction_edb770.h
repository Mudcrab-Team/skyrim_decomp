// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_edb770, InitHeap_edb770, g_heap_edb770, g_heapState_edb770, gContext_edb770_tls_0x768, ContextGuard_edb770, Singleton_edb770, Arena_edb770, g_arena_edb770, g_arenaStorage_edb770, Functionedb770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The global memory heap, set up on first use.
struct Heap_edb770 {
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    std::uint8_t unk00[1];  // 00
};

extern Heap_edb770 g_heap_edb770;
extern std::uint32_t g_heapState_edb770;

void InitHeap_edb770(Heap_edb770* a_heap, std::uint32_t* a_state);

extern __declspec(thread) std::uint32_t gContext_edb770_tls_0x768;

// Selects a memory context for the length of a scope.
struct ContextGuard_edb770 {
    explicit ContextGuard_edb770(std::uint32_t a_context) :
        previous(gContext_edb770_tls_0x768)
    {
        gContext_edb770_tls_0x768 = a_context;
    }
    ~ContextGuard_edb770() { gContext_edb770_tls_0x768 = previous; }

    std::uint32_t previous;  // 00
};

struct Arena_edb770;
extern Arena_edb770* g_arena_edb770;

// Publishes the object as the single instance while it lives.
struct Singleton_edb770 {
    Singleton_edb770();
    ~Singleton_edb770() { g_arena_edb770 = nullptr; }
};

// A block of memory reserved up front.
struct Arena_edb770 : Singleton_edb770 {
    static constexpr std::size_t capacity = 0x4000000;

    Arena_edb770() :
        start(nullptr),
        current(0),
        unk20(0),
        unk28(nullptr)
    {
        ContextGuard_edb770 context(8);
        if (g_heapState_edb770 != 2) {
            InitHeap_edb770(&g_heap_edb770, &g_heapState_edb770);
        }
        start = static_cast<std::uint8_t*>(g_heap_edb770.Allocate(capacity, 0x80, true));
        if (start) {
            current = reinterpret_cast<std::uintptr_t>(start);
            end = start + capacity;
        }
    }

    std::uint8_t unk00[0x8];  // 00
    std::uint8_t* start;      // 08
    std::uintptr_t current;   // 10, address of the next free byte
    std::uint8_t* end;        // 18
    std::size_t unk20;        // 20
    void* unk28;              // 28
};

inline Singleton_edb770::Singleton_edb770()
{
    g_arena_edb770 = static_cast<Arena_edb770*>(this);
}

extern std::uint8_t g_arenaStorage_edb770[];

void Functionedb770();
