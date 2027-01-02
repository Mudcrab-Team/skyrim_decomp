// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the tables come from thirdparty/scaleform/HashTypes_deb840.h, labelled there.
// Adapted bodies: FindInChain_de9360 follows GHashSetBase::FindIndexCore of thirdparty/scaleform/GHashSetBase.h, which is from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); TablePlace_de9360 and CallRecordArray_de9360::Resize have the shape of the iterator of GHashSetBase.h and of GArrayDataBase.h there (MIT).
// Functionde9360, GetTicksPerSecond_df0f20, TablePlace_de9360, FindInChain_de9360, FindIndex_de9360, FindPlace_de9360, FirstPlace_de9360, CallTotal_de9360, CallTotalTable_de9360, CallRecord_de9360, CallRecordArray_de9360, FrameStats_de9360, Frame_de9360, Profiler_de9360, CriticalSection_de9360, LockGuard_de9360, kMicroseconds_de9360, set, index, calls, ticks, function, microseconds, data, size, capacity, records, names, stats, totals, lock, unk00, IsEnd, Reserve, Resize, PushBack: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/HashTypes_deb840.h"

// Returns how many ticks of the profiling clock make one second.
std::uint64_t GetTicksPerSecond_df0f20();  // callee at 0xdf0f20

// The operating system's lock.
struct CriticalSection_de9360
{
    std::uint64_t unk00[5];  // 00
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_de9360* a_lock);  // import at 0x17c8258
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_de9360* a_lock);  // import at 0x17c8250

// Holds a lock for its lifetime.
class LockGuard_de9360
{
public:
    explicit LockGuard_de9360(CriticalSection_de9360* a_lock) : lock(a_lock) { EnterCriticalSection(lock); }
    ~LockGuard_de9360() { LeaveCriticalSection(lock); }

private:
    CriticalSection_de9360* lock;  // 00
};

// A place in a hash table; a place without a table or behind the last entry is the end.
template <class Set>
struct TablePlace_de9360
{
    TablePlace_de9360() : set(nullptr), index(0) {}
    TablePlace_de9360(Set* a_set, SPInt a_index) : set(a_set), index(a_index) {}

    bool IsEnd() const { return !set || !set->table || index > static_cast<SPInt>(set->table->sizeMask); }

    // All places at the end are equal, whichever way they were made.
    bool operator==(const TablePlace_de9360& a_rhs) const
    {
        if (IsEnd() && a_rhs.IsEnd()) {
            return true;
        }
        return set == a_rhs.set && index == a_rhs.index;
    }

    // Goes to the next entry that is in use.
    void operator++()
    {
        if (index <= static_cast<SPInt>(set->table->sizeMask)) {
            ++index;
            while (static_cast<UPInt>(index) <= set->table->sizeMask && set->GetEntry(index).IsEmpty()) {
                ++index;
            }
        }
    }

    typename Set::ValueType& operator*() const { return set->GetEntry(index).value; }
    typename Set::ValueType* operator->() const { return &set->GetEntry(index).value; }

    Set*  set;    // 00
    SPInt index;  // 08
};

// The first entry that is in use.
template <class Set>
inline TablePlace_de9360<Set> FirstPlace_de9360(Set& a_set)
{
    if (!a_set.table) {
        return TablePlace_de9360<Set>();
    }
    UPInt index = 0;
    while (index <= a_set.table->sizeMask && a_set.GetEntry(index).IsEmpty()) {
        ++index;
    }
    return TablePlace_de9360<Set>(&a_set, index);
}

// The index of the entry with a key, or -1, searching the chain that starts at the place of the key's hash.
template <class Set>
inline SPInt FindInChain_de9360(Set& a_set, const std::uint64_t& a_key, UPInt a_hashValue)
{
    UPInt index = a_hashValue;
    auto* entry = &a_set.GetEntry(index);
    if (entry->IsEmpty() || entry->GetCachedHash(a_set.table->sizeMask) != index) {
        return -1;
    }
    for (;;) {
        if (entry->GetCachedHash(a_set.table->sizeMask) == a_hashValue && entry->value.first == a_key) {
            return index;
        }
        index = entry->nextInChain;
        if (index == kEndOfChain) {
            break;
        }
        entry = &a_set.GetEntry(index);
    }
    return -1;
}

// The index of the entry with a key, or -1; a set without a table has no entries.
template <class Set>
inline SPInt FindIndex_de9360(Set& a_set, const std::uint64_t& a_key)
{
    if (!a_set.table) {
        return -1;
    }
    const UPInt hashValue = GFixedSizeHash<std::uint64_t>()(a_key);
    return FindInChain_de9360(a_set, a_key, hashValue & a_set.table->sizeMask);
}

// The place of the entry with a key, or the end.
template <class Set>
inline TablePlace_de9360<Set> FindPlace_de9360(Set& a_set, const std::uint64_t& a_key)
{
    const SPInt index = FindIndex_de9360(a_set, a_key);
    if (index >= 0) {
        return TablePlace_de9360<Set>(&a_set, index);
    }
    return TablePlace_de9360<Set>();
}

// How often a function ran, and for how long.
struct CallTotal_de9360
{
    std::uint32_t calls;  // 00
    std::uint64_t ticks;  // 08
};

using CallTotalTable_de9360 = GHash<std::uint64_t, CallTotal_de9360, GFixedSizeHash<std::uint64_t>, AutoHashAllocator<0x2>>;

// The same for one function of a frame, in microseconds.
struct CallRecord_de9360
{
    std::uint64_t function;      // 00
    std::uint32_t calls;         // 08
    std::uint64_t microseconds;  // 10
};
static_assert(sizeof(CallRecord_de9360) == 0x18, "CallRecord_de9360 size");

// An array that grows by a quarter and shrinks when it is less than half full.
struct CallRecordArray_de9360
{
    void Reserve(const void* a_owner, UPInt a_capacity);  // callee at 0xdeb1c0

    void Resize(UPInt a_size)
    {
        if (a_size < size) {
            if (a_size < (capacity >> 1)) {
                Reserve(this, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve(this, a_size + (a_size >> 2));
        }
        size = a_size;
    }

    void PushBack(const CallRecord_de9360& a_record)
    {
        Resize(size + 1);
        data[size - 1] = a_record;
    }

    CallRecord_de9360* data;      // 00
    UPInt              size;      // 08
    UPInt              capacity;  // 10
};
static_assert(sizeof(CallRecordArray_de9360) == 0x18, "CallRecordArray_de9360 size");

// What one frame reports about functions.
struct FrameStats_de9360
{
    std::uint64_t           unk00[2];  // 00
    CallRecordArray_de9360  records;   // 10
    HashTypes_deb840::Table names;     // 28
};
static_assert(offsetof(FrameStats_de9360, names) == 0x28, "FrameStats_de9360::names offset");

struct Frame_de9360
{
    std::uint64_t      unk00[13];  // 00
    FrameStats_de9360* stats;      // 68
};
static_assert(offsetof(Frame_de9360, stats) == 0x68, "Frame_de9360::stats offset");

// Collects the calls of script functions.
struct Profiler_de9360
{
    std::uint64_t           unk00[12];  // 00
    CallTotalTable_de9360   totals;     // 60
    HashTypes_deb840::Table names;      // 68
    CriticalSection_de9360  lock;       // 70
};
static_assert(offsetof(Profiler_de9360, lock) == 0x70, "Profiler_de9360::lock offset");

constexpr std::uint64_t kMicroseconds_de9360 = 1000000;

// Adds the collected calls, and the names of the functions, to the report of a frame.
void Functionde9360(Profiler_de9360* a_profiler, Frame_de9360* a_frame);  // compared: 0xde9360
