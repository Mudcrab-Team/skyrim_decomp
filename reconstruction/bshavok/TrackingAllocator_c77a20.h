// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocationRecord, time, trace, size, GetTickCounter, TraceTree, Add, AllocationMap, Insert, Record, unk00, allocator, traces, unk39, tracer, blocks: GUESS(low); offsets and sizes are from the listing
// TrackingAllocator: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct alignas(16) AllocationRecord
{
    std::uint64_t time;   // 00
    std::int32_t  trace;  // 08
    std::int32_t  size;   // 0C
};
std::uint64_t GetTickCounter();  // callee at 0xab37b0
struct TraceTree
{
    std::int32_t Add(void* a_tracer);  // callee at 0xab2850
};
struct AllocationMap
{
    void Insert(void* a_allocator, const void* a_block, AllocationRecord a_record);  // callee at 0xc786c0
};
class TrackingAllocator
{
public:
    const void* Record(const void* a_block, std::int32_t a_size);
    std::uint8_t  unk00[0x30];  // 00
    void*         allocator;    // 30
    TraceTree     traces;       // 38
    std::uint8_t  unk39[0x1F];  // 39
    void*         tracer;       // 58
    AllocationMap blocks;       // 60
};
