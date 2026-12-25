// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSAnimationGraphManager_bc0d60, SetActiveGraph, graphs, active, lock, activeIndex, unk00, unk58, unkA8, unkB4: GUESS(low) STANDIN
// Lock_bc0d60, Unlock, owningThread, lockCount, threadId, LockGuard_bc0d60, held: GUESS(low) STANDIN
// Graph_bc0d60, events, EventSource_bc0d60, RemoveSink_6c2dd0, AddSink_2fe580, sink, unk00: GUESS(low) STANDIN
// GraphArray_bc0d60, data, capacity, storage, heap, local, size, unk04, ActiveGraph_bc0d60, Set_bebe90, graph: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread and the number of holds.
struct Lock_bc0d60
{
    void Unlock()
    {
        _mm_lfence();  // load fence before reading the owner
        const std::uint32_t threadId = GetCurrentThreadId();
        if (owningThread == threadId) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // release the last hold atomically
            } else {
                _InterlockedDecrement(&lockCount);  // drop one nested hold atomically
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long lockCount;              // 04
};

// Holds the lock for the length of a scope.
struct LockGuard_bc0d60
{
    // noexcept: taking a spin lock only spins and yields.
    explicit LockGuard_bc0d60(Lock_bc0d60* lock) noexcept;

    ~LockGuard_bc0d60()
    {
        if (held) {
            held->Unlock();
        }
    }

    Lock_bc0d60* held;
};

struct EventSource_bc0d60
{
    void RemoveSink_6c2dd0(void* sink);
    void AddSink_2fe580(void* sink);
};

struct Graph_bc0d60
{
    std::uint8_t unk00[0x68];
    EventSource_bc0d60 events;   // 68
};

// An array that keeps a single element inside itself until it grows.
struct GraphArray_bc0d60
{
    Graph_bc0d60** data()
    {
        return capacity < 0 ? &storage.local : storage.heap;
    }

    std::int32_t capacity;       // 00 - negative while the element is stored locally
    std::uint8_t unk04[0x4];
    union {
        Graph_bc0d60** heap;
        Graph_bc0d60* local;
    } storage;                   // 08
    std::uint32_t size;          // 10
};

struct ActiveGraph_bc0d60
{
    void Set_bebe90(Graph_bc0d60** graph);

    std::uint8_t unk00[0x30];
};

struct BSAnimationGraphManager_bc0d60
{
    bool SetActiveGraph(std::uint32_t index);  // compared: 0xbc0d60

    std::uint8_t unk00[0x40];
    GraphArray_bc0d60 graphs;    // 40
    std::uint8_t unk58[0x18];
    ActiveGraph_bc0d60 active;   // 70
    Lock_bc0d60 lock;            // A0
    std::uint8_t unkA8[0x8];
    std::uint32_t activeIndex;   // B0
    std::uint8_t unkB4[0x4];
};
