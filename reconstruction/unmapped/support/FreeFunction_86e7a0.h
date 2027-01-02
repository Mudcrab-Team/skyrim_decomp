// Source exposure: mixed (community declarations through included bscore headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; BSTArray and MemoryManager come from the included bscore headers, and the map/resource layouts follow the merged reconstruction/skyrim/ai/combat/ headers (CC0-1.0 / MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, BSFixedString, BSTArray, BSTArrayHeapAllocator: declared and labelled in the included bscore headers
// Function86e7a0, ScrapHeap_86e7a0, GetThreadScrapHeap_86e7a0, BGSLoadFormBuffer_86e7a0, CombatBehaviorController_86e7a0, CombatBehaviorThread_86e7a0, CombatBehaviorResource_86e7a0, ThreadMapItem_86e7a0, ThreadMapBase_86e7a0, ThreadScrapMap_86e7a0, ResourceEntry_86e7a0, NoOpPrevValue_86e7a0, ResourceMap_86e7a0, GenerateCRC_86e7a0, RegisterThreadTree_86e7a0, LoadThread_86e7a0, ThreadStack_86e7a0, ThreadSmallFrames_86e7a0, ThreadChildren_86e7a0, ThreadContextPtr_86e7a0: GUESS(low) STANDIN
// Allocate, LoadVariableSizedValue, LoadDataEndian, LoadString, LoadValue, hash_function, key_eq, assign_value, clear_value, malloc_value, free_value, GetAt, SetAt, LoadGame, next, first, second, _capacity, _data, _size, _heap, key, value, pNext, unk00, capacity, freeCount, freeIndex, sentinel, unk18, entries, stack, frames, stackPos, unk124, currentContext, currentNode, previousNode, status, state, flags, threadID, controller, parent, children, defaultThread, activeThreads, combatController: GUESS(low)
// unk28, resources, queued, nextThreadID, vtable, refCount, name, owner, interruptedStack, threadArray, a_size, a_alignment, a_manager, a_reserved, a_data, a_swapSize, a_out, a_value, a_key, a_lhs, a_rhs, a_mapped, a_heap, a_hashSize, a_controller, a_parent, a_name, a_buffer, a_self, a_crc, a_ptr, a_map, a_thread, a_prev: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

// Per-thread scrap heap used for the temporary thread-ID map.
struct ScrapHeap_86e7a0
{
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap_86e7a0* GetThreadScrapHeap_86e7a0(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// Save-game load buffer reader.
struct BGSLoadFormBuffer_86e7a0
{
    std::uint32_t LoadVariableSizedValue();                                                      // callee at 0x637e10
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    void          LoadString(BSFixedString& a_out);                                              // callee at 0x637c30

    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

struct CombatBehaviorController_86e7a0;

// Stack storage embedded at the start of CombatBehaviorThread.
struct ThreadStack_86e7a0
{
    void*         buffer;  // 00
    std::uint32_t cap;     // 08
    std::uint32_t len;     // 0C
};
static_assert(sizeof(ThreadStack_86e7a0) == 0x10, "ThreadStack_86e7a0 size");

// Inline frame array embedded in CombatBehaviorThread at +0x10.
struct ThreadSmallFrames_86e7a0
{
    std::uint64_t inlineStorage[0x21];  // 000..107
    std::uint32_t count;                // 108
};
static_assert(sizeof(ThreadSmallFrames_86e7a0) == 0x110, "ThreadSmallFrames_86e7a0 size");

// Context pointer pair embedded in CombatBehaviorThread at +0x128.
struct ThreadContextPtr_86e7a0
{
    void*         stack;  // 00
    std::uint32_t pos;    // 08
};
static_assert(sizeof(ThreadContextPtr_86e7a0) == 0x10, "ThreadContextPtr_86e7a0 size");

// Small child-thread array embedded in CombatBehaviorThread at +0x168.
struct ThreadChildren_86e7a0
{
    std::uint64_t inlineStorage[5];  // 00..27
    std::uint32_t count;             // 28
};
static_assert(sizeof(ThreadChildren_86e7a0) == 0x30, "ThreadChildren_86e7a0 size");

// One line of behavior in the combat behavior tree.
struct CombatBehaviorThread_86e7a0
{
    CombatBehaviorThread_86e7a0(CombatBehaviorController_86e7a0* a_controller, CombatBehaviorThread_86e7a0* a_parent);  // callee at 0x872ae0

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ThreadStack_86e7a0               stack;           // 000
    ThreadSmallFrames_86e7a0         frames;          // 010
    std::uint32_t                    stackPos;        // 120
    std::uint32_t                    unk124;          // 124
    ThreadContextPtr_86e7a0          currentContext;  // 128
    void*                            currentNode;     // 138
    void*                            previousNode;    // 140
    std::int32_t                     status;          // 148
    std::int32_t                     state;           // 14C
    std::uint32_t                    flags;           // 150
    std::uint32_t                    threadID;        // 154
    CombatBehaviorController_86e7a0* controller;      // 158
    CombatBehaviorThread_86e7a0*     parent;          // 160
    ThreadChildren_86e7a0            children;        // 168
};
static_assert(offsetof(CombatBehaviorThread_86e7a0, currentNode) == 0x138, "CombatBehaviorThread_86e7a0::currentNode offset");
static_assert(sizeof(CombatBehaviorThread_86e7a0) == 0x198, "CombatBehaviorThread_86e7a0 size");

// Linked-list item in the scrap map from thread ID to CombatBehaviorThread*.
struct ThreadMapItem_86e7a0
{
    ThreadMapItem_86e7a0*        next;    // 00
    std::uint32_t                first;   // 08
    CombatBehaviorThread_86e7a0* second;  // 10
};

// Base map with virtual hash/equality hooks and out-of-line destructor at 0x86f000.
class ThreadMapBase_86e7a0
{
public:
    ThreadMapBase_86e7a0()
        : _size(0)
    {
    }

    virtual ~ThreadMapBase_86e7a0();                                                                          // 00 (0x86f000)
    virtual std::uint32_t         hash_function(std::uint32_t a_key) const;                                   // 01
    virtual bool                  key_eq(std::uint32_t a_lhs, std::uint32_t a_rhs) const;                     // 02
    virtual void                  assign_value(ThreadMapItem_86e7a0* a_value, std::uint32_t a_key,
                                               CombatBehaviorThread_86e7a0* a_mapped);                        // 03
    virtual void                  clear_value(ThreadMapItem_86e7a0* a_value);                                 // 04
    virtual ThreadMapItem_86e7a0* malloc_value() = 0;                                                         // 05
    virtual void                  free_value(ThreadMapItem_86e7a0* a_value) = 0;                              // 06

    // Looks up a_key in the hash buckets and writes the mapped thread to a_out on hit.
    bool GetAt(std::uint32_t a_key, CombatBehaviorThread_86e7a0*& a_out) const
    {
        const std::uint32_t bucket = hash_function(a_key);
        for (ThreadMapItem_86e7a0* item = _data[bucket]; item; item = item->next) {
            if (key_eq(a_key, item->first)) {
                a_out = item->second;
                return true;
            }
        }
        return false;
    }

protected:
    std::uint32_t          _capacity;  // 08
    ThreadMapItem_86e7a0** _data;      // 10
    std::uint32_t          _size;      // 18
};

// Scrap-heap-backed map from thread ID to CombatBehaviorThread*.
class ThreadScrapMap_86e7a0 : public ThreadMapBase_86e7a0
{
public:
    ThreadScrapMap_86e7a0(ScrapHeap_86e7a0* a_heap = GetThreadScrapHeap_86e7a0(&MemoryManager::Instance(), 0),
                          std::uint32_t a_hashSize = 37)
        : ThreadMapBase_86e7a0()
        , _heap(a_heap)
    {
        _capacity = a_hashSize;
        _data = static_cast<ThreadMapItem_86e7a0**>(
            _heap->Allocate(static_cast<std::size_t>(a_hashSize) * sizeof(ThreadMapItem_86e7a0*), 8));
        std::memset(_data, 0, static_cast<std::size_t>(a_hashSize) * sizeof(ThreadMapItem_86e7a0*));
    }

    ~ThreadScrapMap_86e7a0() override;                                // 00 (0x86f060)
    ThreadMapItem_86e7a0* malloc_value() override;                    // 05
    void                  free_value(ThreadMapItem_86e7a0* a_value) override;  // 06

private:
    ScrapHeap_86e7a0* _heap;  // 20
};
static_assert(sizeof(ThreadScrapMap_86e7a0) == 0x28, "ThreadScrapMap_86e7a0 size");

// Shared resource owned by a combat behavior controller.
struct CombatBehaviorResource_86e7a0
{
    CombatBehaviorResource_86e7a0(CombatBehaviorController_86e7a0* a_controller, const BSFixedString& a_name);  // callee at 0x871650

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void LoadGame(BGSLoadFormBuffer_86e7a0* a_buffer);  // callee at 0x871c90

    void*                                                              vtable;            // 00
    std::uint64_t                                                      refCount;          // 08
    CombatBehaviorController_86e7a0*                                   controller;        // 10
    BSFixedString                                                      name;              // 18
    CombatBehaviorThread_86e7a0*                                       owner;             // 20
    BSTArray<CombatBehaviorThread_86e7a0*, BSTArrayHeapAllocator>      interruptedStack;  // 28
    BSTArray<std::uint64_t, BSTArrayHeapAllocator>                     threadArray;       // 40
};
static_assert(sizeof(CombatBehaviorResource_86e7a0) == 0x58, "CombatBehaviorResource_86e7a0 size");

void GenerateCRC_86e7a0(std::uint32_t& a_crc, const char* a_ptr);  // callee at 0xce25f0

// Scatter-table entry mapping a fixed string name to a CombatBehaviorResource pointer.
struct ResourceEntry_86e7a0
{
    BSFixedString                  key;    // 00
    CombatBehaviorResource_86e7a0* value;  // 08
    ResourceEntry_86e7a0*          pNext;  // 10
};
static_assert(sizeof(ResourceEntry_86e7a0) == 0x18, "ResourceEntry_86e7a0 size");

struct NoOpPrevValue_86e7a0
{
};

// Scatter table of named combat behavior resources.
struct ResourceMap_86e7a0
{
    // Probes the scatter table for a_key and writes the mapped resource to a_out on hit.
    bool GetAt(const BSFixedString& a_key, CombatBehaviorResource_86e7a0*& a_out) const
    {
        std::uint32_t crc;
        GenerateCRC_86e7a0(crc, a_key.value);
        if (!entries) {
            return false;
        }
        ResourceEntry_86e7a0* entry = &entries[crc & (capacity - 1)];
        if (!entry->pNext) {
            return false;
        }
        do {
            if (entry->key.value == a_key.value) {
                a_out = entry->value;
                return true;
            }
            entry = entry->pNext;
        } while (entry != sentinel);
        return false;
    }

    bool SetAt(const BSFixedString* a_key, CombatBehaviorResource_86e7a0* const* a_value, NoOpPrevValue_86e7a0* a_prev);  // callee at 0x86ee60

    std::uint32_t         unk00;      // 00
    std::uint32_t         capacity;   // 04
    std::uint32_t         freeCount;  // 08
    std::uint32_t         freeIndex;  // 0C
    ResourceEntry_86e7a0* sentinel;   // 10
    std::uint64_t         unk18;      // 18
    ResourceEntry_86e7a0* entries;    // 20
};
static_assert(sizeof(ResourceMap_86e7a0) == 0x28, "ResourceMap_86e7a0 size");

// Runs the behavior threads and shared resources of one actor in combat.
struct CombatBehaviorController_86e7a0
{
    CombatBehaviorThread_86e7a0*                                  defaultThread;     // 00
    BSTArray<CombatBehaviorThread_86e7a0*, BSTArrayHeapAllocator> activeThreads;     // 08
    void*                                                         combatController;  // 20
    std::uint64_t                                                 unk28;             // 28
    ResourceMap_86e7a0                                            resources;         // 30
    BSTArray<CombatBehaviorThread_86e7a0*, BSTArrayHeapAllocator> queued;            // 58
    std::uint32_t                                                 nextThreadID;      // 70
};
static_assert(offsetof(CombatBehaviorController_86e7a0, activeThreads) == 0x08, "activeThreads offset");
static_assert(offsetof(CombatBehaviorController_86e7a0, resources) == 0x30, "resources offset");
static_assert(offsetof(CombatBehaviorController_86e7a0, queued) == 0x58, "queued offset");
static_assert(offsetof(CombatBehaviorController_86e7a0, nextThreadID) == 0x70, "nextThreadID offset");

void LoadThread_86e7a0(BGSLoadFormBuffer_86e7a0* a_buffer, CombatBehaviorThread_86e7a0* a_thread);  // callee at 0x8734d0
void RegisterThreadTree_86e7a0(ThreadScrapMap_86e7a0& a_map, CombatBehaviorThread_86e7a0* a_thread);  // callee at 0x86ecf0

// Restores the behavior controller state, active thread list, and named resources from a save buffer.
void Function86e7a0(CombatBehaviorController_86e7a0* a_self, BGSLoadFormBuffer_86e7a0* a_buffer);  // compared: 0x86e7a0
