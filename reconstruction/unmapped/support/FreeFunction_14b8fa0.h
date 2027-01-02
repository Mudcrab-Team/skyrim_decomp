// Source exposure: mixed (the pinned image listing; bscore/BSSpinLockGuard_14b8dd0.h; community scatter-table iterator via bsscript/BSTHashMap_14b0e40.h).
// Code origin: original reconstruction from the pinned image listing; StackTable_14b8fa0 iterator adapted from CommonLibSSE-NG via bsscript/BSTHashMap_14b0e40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
// StackTable_14b8fa0::const_iterator, StackTable_14b8fa0::begin, StackTable_14b8fa0::end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted via reconstruction/bsscript/BSTHashMap_14b0e40.h
// ScrapAlloc_14b8fa0, TreeNode_14b8fa0, BTreePolicy_14b8fa0, ScrapSet_14b8fa0, ErrorLogger_14b8fa0, FuncCallQueryPtr_14b8fa0, ScriptStack_14b8fa0, DumpFunctor_14b8fa0, QueueNode_14b8fa0, QueueEntry_14b8fa0, QueueArray_14b8fa0, WaitingEntry_14b8fa0, WaitingArray_14b8fa0, WaitingTree_14b8fa0, StackTable_14b8fa0, SimpleLock_14b8fa0, VMView_14b8fa0: GUESS(low) STANDIN
// Function14b8fa0, Allocate, Insert, Contains, DumpBaseDebugInfo, DumpDebugInfo, DumpIfReady, ForEach, Lock, Unlock, TryLock, begin, end: GUESS(low)
// heap, keys, children, entryCount, unk6C, unk70, count, nodeCapacity, root, freeNodes, policy, ptr, unk00, state, unk5C, stackID, dumpedIds, errorLogger, type, stack, callQuery, next, data, capacity, unk0C, size, unk14, key, value, unk08, freeCount, lastFree, sentinel, unk20, entries, entry, last, lock, acquired, unk68, funcQueueLock, unk01E8, queueLock, unk820C, queueHead, unk8220, queueArray, unk8240, waitLock, waitTree1, waitArray1, waitTree2, waitArray2, runningStacksLock, allRunningStacks, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"

struct ScrapAlloc_14b8fa0
{
    ScrapAlloc_14b8fa0();                // callee at 0xce3f00
    ~ScrapAlloc_14b8fa0();               // callee at 0x61b1a0
    void* Allocate(std::size_t a_size);  // callee at 0xce3f70

    void* heap;  // 00
};
static_assert(sizeof(ScrapAlloc_14b8fa0) == 0x08, "ScrapAlloc_14b8fa0 size");

struct TreeNode_14b8fa0
{
    std::uint32_t     keys[8];      // 00
    TreeNode_14b8fa0* children[9];  // 20
    std::uint32_t     entryCount;   // 68
    std::uint32_t     unk6C;        // 6C
    std::uint64_t     unk70[2];     // 70
};
static_assert(offsetof(TreeNode_14b8fa0, children) == 0x20, "TreeNode_14b8fa0::children offset");
static_assert(offsetof(TreeNode_14b8fa0, entryCount) == 0x68, "TreeNode_14b8fa0::entryCount offset");
static_assert(sizeof(TreeNode_14b8fa0) == 0x80, "TreeNode_14b8fa0 size");

struct BTreePolicy_14b8fa0 : ScrapAlloc_14b8fa0
{
    BTreePolicy_14b8fa0() :
        count(0),
        nodeCapacity(8),
        root(nullptr),
        freeNodes(nullptr)
    {
        TreeNode_14b8fa0* const node = static_cast<TreeNode_14b8fa0*>(Allocate(sizeof(TreeNode_14b8fa0)));
        node->entryCount = 0;
        node->children[0] = nullptr;
        root = node;
    }

    ~BTreePolicy_14b8fa0();  // callee at 0x14c6f20

    void Insert(const std::uint32_t& a_key);                   // callee at 0x14c8db0
    // noexcept: BSSpinLockGuard and ScrapSet_14b8fa0 cleanups are live at the call, a later DumpBaseDebugInfo call needs the EH entry, and the matched callee at 0x14ca5b0 (IdTree_14ca5b0::Contains) only searches a read-only B-tree and cannot throw.
    bool Contains(const std::uint32_t& a_key) const noexcept;  // callee at 0x14ca5b0

    std::uint32_t     count;         // 08
    std::uint32_t     nodeCapacity;  // 0C
    TreeNode_14b8fa0* root;          // 10
    TreeNode_14b8fa0* freeNodes;     // 18
};
static_assert(sizeof(BTreePolicy_14b8fa0) == 0x20, "BTreePolicy_14b8fa0 size");

struct ScrapSet_14b8fa0
{
    void Insert(const std::uint32_t& a_key) { policy.Insert(a_key); }
    bool Contains(const std::uint32_t& a_key) const { return policy.Contains(a_key); }

    BTreePolicy_14b8fa0 policy;  // 00
};
static_assert(sizeof(ScrapSet_14b8fa0) == 0x20, "ScrapSet_14b8fa0 size");

class ErrorLogger_14b8fa0;

struct FuncCallQueryPtr_14b8fa0
{
    void* ptr;  // 00
};
static_assert(sizeof(FuncCallQueryPtr_14b8fa0) == 0x08, "FuncCallQueryPtr_14b8fa0 size");

class ScriptStack_14b8fa0
{
public:
    void DumpBaseDebugInfo(ErrorLogger_14b8fa0* a_logger) const;  // callee at 0x149fc70
    void DumpDebugInfo(const FuncCallQueryPtr_14b8fa0& a_query,
        ErrorLogger_14b8fa0* a_logger) const;                     // callee at 0x14a0170

    std::uint8_t  unk00[0x58];  // 00
    std::uint32_t state;        // 58
    std::uint8_t  unk5C[0x24];  // 5C
    std::uint32_t stackID;      // 80
};
static_assert(offsetof(ScriptStack_14b8fa0, state) == 0x58, "ScriptStack_14b8fa0::state offset");
static_assert(offsetof(ScriptStack_14b8fa0, stackID) == 0x80, "ScriptStack_14b8fa0::stackID offset");

struct WaitingEntry_14b8fa0
{
    void DumpIfReady(ScrapSet_14b8fa0& a_dumpedIds, ErrorLogger_14b8fa0* a_logger) const
    {
        if (stack->state == 0) {
            std::uint32_t stackID = stack->stackID;
            a_dumpedIds.Insert(stackID);
            stack->DumpDebugInfo(callQuery, a_logger);
        }
    }

    ScriptStack_14b8fa0*     stack;      // 00
    FuncCallQueryPtr_14b8fa0 callQuery;  // 08
};
static_assert(sizeof(WaitingEntry_14b8fa0) == 0x10, "WaitingEntry_14b8fa0 size");

struct DumpFunctor_14b8fa0;

struct DumpFunctor_14b8fa0
{
    void operator()(const WaitingEntry_14b8fa0& a_entry) const
    {
        if (a_entry.stack->state == 0) {
            std::uint32_t stackID = a_entry.stack->stackID;
            dumpedIds->Insert(stackID);
            a_entry.stack->DumpDebugInfo(a_entry.callQuery, errorLogger);
        }
    }

    ScrapSet_14b8fa0*    dumpedIds;    // 00
    ErrorLogger_14b8fa0* errorLogger;  // 08
};
static_assert(sizeof(DumpFunctor_14b8fa0) == 0x10, "DumpFunctor_14b8fa0 size");

struct QueueNode_14b8fa0
{
    std::uint32_t        type;   // 00
    WaitingEntry_14b8fa0 entry;  // 08
    QueueNode_14b8fa0*   next;   // 18
};
static_assert(offsetof(QueueNode_14b8fa0, entry) == 0x08, "QueueNode_14b8fa0::entry offset");
static_assert(offsetof(QueueNode_14b8fa0, next) == 0x18, "QueueNode_14b8fa0::next offset");

struct QueueEntry_14b8fa0
{
    std::uint32_t        type;   // 00
    WaitingEntry_14b8fa0 entry;  // 08
};
static_assert(sizeof(QueueEntry_14b8fa0) == 0x18, "QueueEntry_14b8fa0 size");

struct QueueArray_14b8fa0
{
    QueueEntry_14b8fa0* begin() const { return size == 0 ? nullptr : data; }
    QueueEntry_14b8fa0* end() const { return size == 0 ? nullptr : data + size; }

    QueueEntry_14b8fa0* data;      // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10
    std::uint32_t       unk14;     // 14
};
static_assert(offsetof(QueueArray_14b8fa0, size) == 0x10, "QueueArray_14b8fa0::size offset");
static_assert(sizeof(QueueArray_14b8fa0) == 0x18, "QueueArray_14b8fa0 size");

struct WaitingArray_14b8fa0
{
    WaitingEntry_14b8fa0* begin() const { return size == 0 ? nullptr : data; }
    WaitingEntry_14b8fa0* end() const { return size == 0 ? nullptr : data + size; }

    WaitingEntry_14b8fa0* data;      // 00
    std::uint32_t         capacity;  // 08
    std::uint32_t         unk0C;     // 0C
    std::uint32_t         size;      // 10
    std::uint32_t         unk14;     // 14
};
static_assert(offsetof(WaitingArray_14b8fa0, size) == 0x10, "WaitingArray_14b8fa0::size offset");
static_assert(sizeof(WaitingArray_14b8fa0) == 0x18, "WaitingArray_14b8fa0 size");

class WaitingTree_14b8fa0
{
public:
    void ForEach(DumpFunctor_14b8fa0& a_functor);  // callee at 0x14c3070
};

struct StackTable_14b8fa0
{
    struct Entry
    {
        std::uint32_t        key;    // 00
        ScriptStack_14b8fa0* value;  // 08
        Entry*               next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "StackTable_14b8fa0::Entry size");

    struct const_iterator
    {
        const_iterator(Entry* a_entry, Entry* a_last) :
            entry(a_entry),
            last(a_last)
        {}

        const_iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->next);
            return *this;
        }

        bool operator!=(const const_iterator& a_rhs) const { return entry != a_rhs.entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    const_iterator begin() const
    {
        Entry* entry = nullptr;
        Entry* last = nullptr;
        if (entries) {
            last = entries + capacity;
            bool found = false;
            entry = entries;
            while (!found && entry < last) {
                if (entry->next) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return const_iterator(entry, last);
    }

    const_iterator end() const
    {
        Entry* const last = entries ? entries + capacity : nullptr;
        return const_iterator(last, last);
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(offsetof(StackTable_14b8fa0, capacity) == 0x0C, "StackTable_14b8fa0::capacity offset");
static_assert(offsetof(StackTable_14b8fa0, entries) == 0x28, "StackTable_14b8fa0::entries offset");
static_assert(sizeof(StackTable_14b8fa0) == 0x30, "StackTable_14b8fa0 size");

struct SimpleLock_14b8fa0
{
    bool TryLock()
    {
        // volatile: atomic spin-lock acquisition across threads
        const bool acquired = _InterlockedCompareExchange(&lock, 1, 0) == 0;
        if (acquired) {
            // full memory barrier after acquiring the spin lock
            _mm_mfence();
        }
        return acquired;
    }

    void Lock()
    {
        while (!TryLock()) {
        }
    }

    void Unlock()
    {
        // full memory barrier before releasing the spin lock
        _mm_mfence();
        // volatile: atomic spin-lock release across threads
        _InterlockedCompareExchange(&lock, 0, 1);
    }

    // volatile: interlocked intrinsics require a volatile long pointer
    volatile long lock;  // 00
};
static_assert(sizeof(SimpleLock_14b8fa0) == 0x04, "SimpleLock_14b8fa0 size");

struct VMView_14b8fa0
{
    std::uint8_t          unk00[0x60];         // 0000
    ErrorLogger_14b8fa0*  errorLogger;         // 0060
    std::uint8_t          unk68[0x178];        // 0068
    BSSpinLock            funcQueueLock;       // 01E0
    std::uint8_t          unk01E8[0x8020];     // 01E8
    SimpleLock_14b8fa0    queueLock;           // 8208
    std::uint8_t          unk820C[0x0C];       // 820C
    QueueNode_14b8fa0*    queueHead;           // 8218
    std::uint64_t         unk8220;             // 8220
    QueueArray_14b8fa0    queueArray;          // 8228
    std::uint8_t          unk8240[0x1090];     // 8240
    BSSpinLock            waitLock;            // 92D0
    WaitingTree_14b8fa0*  waitTree1;           // 92D8
    WaitingArray_14b8fa0* waitArray1;          // 92E0
    WaitingTree_14b8fa0*  waitTree2;           // 92E8
    WaitingArray_14b8fa0* waitArray2;          // 92F0
    BSSpinLock            runningStacksLock;   // 92F8
    StackTable_14b8fa0    allRunningStacks;    // 9300
};
static_assert(offsetof(VMView_14b8fa0, errorLogger) == 0x60, "VMView_14b8fa0::errorLogger offset");
static_assert(offsetof(VMView_14b8fa0, funcQueueLock) == 0x1E0, "VMView_14b8fa0::funcQueueLock offset");
static_assert(offsetof(VMView_14b8fa0, queueLock) == 0x8208, "VMView_14b8fa0::queueLock offset");
static_assert(offsetof(VMView_14b8fa0, queueHead) == 0x8218, "VMView_14b8fa0::queueHead offset");
static_assert(offsetof(VMView_14b8fa0, queueArray) == 0x8228, "VMView_14b8fa0::queueArray offset");
static_assert(offsetof(VMView_14b8fa0, waitLock) == 0x92D0, "VMView_14b8fa0::waitLock offset");
static_assert(offsetof(VMView_14b8fa0, waitTree1) == 0x92D8, "VMView_14b8fa0::waitTree1 offset");
static_assert(offsetof(VMView_14b8fa0, waitArray1) == 0x92E0, "VMView_14b8fa0::waitArray1 offset");
static_assert(offsetof(VMView_14b8fa0, waitTree2) == 0x92E8, "VMView_14b8fa0::waitTree2 offset");
static_assert(offsetof(VMView_14b8fa0, waitArray2) == 0x92F0, "VMView_14b8fa0::waitArray2 offset");
static_assert(offsetof(VMView_14b8fa0, runningStacksLock) == 0x92F8, "VMView_14b8fa0::runningStacksLock offset");
static_assert(offsetof(VMView_14b8fa0, allRunningStacks) == 0x9300, "VMView_14b8fa0::allRunningStacks offset");

// Dumps queued, waiting, and running script stacks to the VM error log.
void Function14b8fa0(VMView_14b8fa0* a_self);  // compared: 0x14b8fa0
