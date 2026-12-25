// Source exposure: mixed (the pinned image listing and its run-time type information; locations in FNV, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator, hkMemoryTracker, hkDefaultMemoryTracker: EXE_RTTI STANDIN; only what these functions need is declared
// g_trackerAllocator, TrackerMap, ClearAndDeallocate, unk00, TrackerList, TrackerTable, unk08, unk10, unk20, unk30, unkA0, unkB0, lock, table, count, mask: GUESS(low); offsets and sizes are from the listing
// CriticalSection: GUESS(low) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:3594 resembles CriticalSection::~CriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_section);
class hkMemoryAllocator;
extern hkMemoryAllocator* g_trackerAllocator;
class hkMemoryTracker
{
public:
    virtual ~hkMemoryTracker() {}
};
struct TrackerMap
{
    ~TrackerMap() { ClearAndDeallocate(g_trackerAllocator); }
    void ClearAndDeallocate(hkMemoryAllocator* a_allocator);  // callee at 0xaa66b0
    void*        table;  // 00
    std::int32_t count;  // 08
    std::int32_t mask;   // 0C
};
struct TrackerList
{
    ~TrackerList();  // callee at 0xabba70
    std::uint8_t unk00[0x70];  // 00
};
struct TrackerTable
{
    ~TrackerTable();  // callee at 0xabeef0
    std::uint8_t unk00[0x20];  // 00
};
struct CriticalSection
{
    ~CriticalSection() { DeleteCriticalSection(unk00); }
    std::uint8_t unk00[0x28];  // 00
};
class hkDefaultMemoryTracker : public hkMemoryTracker
{
public:
    hkDefaultMemoryTracker();
    std::uint64_t   unk08;  // 08
    TrackerMap      unk10;  // 10
    TrackerMap      unk20;  // 20
    TrackerList     unk30;  // 30
    TrackerMap      unkA0;  // A0
    TrackerTable    unkB0;  // B0
    CriticalSection lock;   // D0
};
