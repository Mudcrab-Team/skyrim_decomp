// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// QueuedPromoteReferencesTask, QueuedPromoteReferencesTask::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask, BSTask::~BSTask, BSTArray, BSTArray::_data, BSTArray::_capacity, BSTArray::_size, BSTArrayHeapAllocator, BSTArrayBase, refsA, refsB, FreeArray_ce0ed0: GUESS(low); tailored local task and array views for the compared accesses, the array free callee named by its address
#pragma once

#include <cstddef>
#include <cstdint>

void FreeArray_ce0ed0(void* a_array);  // callee at 0xce0ed0, not compared here

struct BSTArrayHeapAllocatorView
{
    ~BSTArrayHeapAllocatorView();

    void* _data;  // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;  // 0C
};

struct BSTArrayBaseView
{
    ~BSTArrayBaseView();

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

struct BSTArrayEntries : BSTArrayHeapAllocatorView, BSTArrayBaseView
{
    ~BSTArrayEntries()
    {
        if (_data) {
            FreeArray_ce0ed0(this);
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArrayEntries) == 0x18, "BSTArrayEntries size");
static_assert(offsetof(BSTArrayEntries, _size) == 0x10, "BSTArrayEntries size offset");

class BSTask
{
public:
    virtual ~BSTask();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class QueuedPromoteReferencesTask : public BSTask
{
public:
    virtual ~QueuedPromoteReferencesTask();

    BSTArrayEntries refsA;  // 18
    BSTArrayEntries refsB;  // 30
    std::uint64_t field48;  // 48
};
static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask size");
static_assert(offsetof(QueuedPromoteReferencesTask, refsB) == 0x30, "refsB offset");
