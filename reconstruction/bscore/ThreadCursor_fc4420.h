// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer::QPtr: SYMBOLS(fo4-pdb)
// ThreadCursor_fc4420, Mapfc4420, SlotTablefc4420, Nodefc4420, RefObjfc4420, ValueRefPtrfc4420, Flushfc4420, HazardPtrfc4420, Load, ptr, ReclaimRetiredfc4420, IsHazardfc4420, slots, RetiredListfc4420, Push, head, OnRemove, maxSlots, hazards, slotTable, map, retiredHead, retiredCount, key, value, nextRetired, next, refCount, ptr, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "AutoMemContext.h"

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;
};
static_assert(sizeof(AutoScrapBuffer) == 8, "AutoScrapBuffer size");

struct RefObjfc4420
{
    virtual ~RefObjfc4420() noexcept;

    // volatile: reference count shared between threads; changed with the interlocked intrinsics
    volatile long refCount;  // 08
};

// An intrusive reference to a mapped object.
struct ValueRefPtrfc4420
{
    ~ValueRefPtrfc4420()
    {
        RefObjfc4420* old = ptr;
        if (old) {
            // the last holder, on any thread, destroys the object
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                delete old;
            }
        }
    }

    RefObjfc4420* ptr;  // 00
};

struct Nodefc4420;

// A retired node reuses the value word as the link of the retired list.
struct Nodefc4420
{
    ~Nodefc4420() { value.~ValueRefPtrfc4420(); }

    std::uint64_t key;  // 00
    union
    {
        ValueRefPtrfc4420 value;        // 08
        Nodefc4420*       nextRetired;  // 08
    };
    std::uintptr_t next;  // 10
};
static_assert(sizeof(Nodefc4420) == 0x18, "Nodefc4420 size");

struct SlotTablefc4420
{
    std::uint32_t maxSlots;  // 00
};

// The hazard array pointer is published by other threads.
struct HazardPtrfc4420
{
    void** Load() const { return ptr; }

    // volatile: hazard array pointer published by other threads; the compared code of 0xfc4420 loads it from memory
    void** volatile ptr;  // 00
};

class Mapfc4420
{
public:
    virtual ~Mapfc4420();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void OnRemove(std::uint64_t a_key);

    HazardPtrfc4420  hazards;    // 08
    std::uint8_t     unk10[0x18];  // 10
    SlotTablefc4420* slotTable;  // 28
};
static_assert(offsetof(Mapfc4420, hazards) == 0x8, "Mapfc4420::hazards offset");
static_assert(offsetof(Mapfc4420, slotTable) == 0x28, "Mapfc4420::slotTable offset");

// The nodes that another thread may still read, rebuilt during a scan.
struct RetiredListfc4420
{
    RetiredListfc4420() : head(nullptr), count(0) {}

    void Push(Nodefc4420* a_node)
    {
        a_node->nextRetired = head;
        head = a_node;
        ++count;
    }

    Nodefc4420*   head;
    std::uint32_t count;
};

class ThreadCursor_fc4420
{
public:
    void Flushfc4420() noexcept;  // compared: 0xfc4420

    Mapfc4420*    map;           // 00
    std::uint8_t  unk08[0x30];   // 08
    Nodefc4420*   retiredHead;   // 38
    std::uint32_t retiredCount;  // 40

private:
    void ReclaimRetiredfc4420();
};
static_assert(offsetof(ThreadCursor_fc4420, retiredHead) == 0x38, "retiredHead offset");
static_assert(offsetof(ThreadCursor_fc4420, retiredCount) == 0x40, "retiredCount offset");
