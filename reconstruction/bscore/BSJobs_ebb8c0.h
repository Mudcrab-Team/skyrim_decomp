// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; sibling body named by the origin check only, not opened).
// Code origin: the GetCPUInfo body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_0_f4.cpp:128
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_0_o2.cpp:587 resembles BSJobs::CountSetBits (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSJobs, GetCPUInfo, CountSetBits, cpuInfo_t, cacheInfo_t, numPhysicalPackages, numProcessorCores, numLogicalProcessors, numNUMANodes, cache, count, associativity, lineSize, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SYSTEM_LOGICAL_PROCESSOR_INFORMATION, CACHE_DESCRIPTOR and their members, GetModuleHandleA, GetProcAddress, GetLastError: the public system headers
// GetLogicalProcessorInformationFn, kKernel32_1a429e8, kFunctionName_1a429f8, kJobContext, kErrorInsufficientBuffer, Relation, kRelationProcessorCore, kRelationNumaNode, kRelationCache, kRelationProcessorPackage, a_info, a_mask, a_name, a_module, a_buffer, a_length: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

struct CACHE_DESCRIPTOR
{
    std::uint8_t  Level;          // 00
    std::uint8_t  Associativity;  // 01
    std::uint16_t LineSize;       // 02
    std::uint32_t Size;           // 04
    std::int32_t  Type;           // 08
};

struct SYSTEM_LOGICAL_PROCESSOR_INFORMATION
{
    std::uint64_t ProcessorMask;  // 00
    std::int32_t  Relationship;   // 08
    union
    {
        CACHE_DESCRIPTOR Cache;
        std::uint64_t    Reserved[2];
    };  // 10
};
static_assert(sizeof(SYSTEM_LOGICAL_PROCESSOR_INFORMATION) == 0x20, "SYSTEM_LOGICAL_PROCESSOR_INFORMATION size");

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* a_name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* a_module, const char* a_name);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

using GetLogicalProcessorInformationFn = int(__stdcall*)(SYSTEM_LOGICAL_PROCESSOR_INFORMATION* a_buffer, unsigned long* a_length);

extern const char kKernel32_1a429e8[];
extern const char kFunctionName_1a429f8[];

// The allocation context of the job system and the system's error for a buffer that is too small.
constexpr std::uint32_t kJobContext = 0x59;
constexpr unsigned long kErrorInsufficientBuffer = 122;

// The job system. Merged units declare the same name as a class, so the function is a static member here.
class BSJobs
{
public:
    // What a record of the system describes.
    enum Relation
    {
        kRelationProcessorCore = 0,
        kRelationNumaNode = 1,
        kRelationCache = 2,
        kRelationProcessorPackage = 3
    };

    struct cacheInfo_t
    {
        std::int32_t  count;          // 00
        std::uint32_t associativity;  // 04
        std::uint32_t lineSize;       // 08
        std::uint32_t size;           // 0C
    };

    struct cpuInfo_t
    {
        std::int32_t numPhysicalPackages;   // 00
        std::int32_t numProcessorCores;     // 04
        std::int32_t numLogicalProcessors;  // 08
        std::int32_t numNUMANodes;          // 0C
        cacheInfo_t  cache[3];              // 10
    };
    static_assert(sizeof(cpuInfo_t) == 0x40, "cpuInfo_t size");

    // The number of set bits, counted from the highest bit down.
    static std::uint32_t CountSetBits(std::uint64_t a_mask)
    {
        std::uint32_t count = 0;
        std::uint64_t bit = 1ull << 63;
        for (std::uint32_t i = 0; i < 64; ++i) {
            count += (a_mask & bit) ? 1 : 0;
            bit >>= 1;
        }
        return count;
    }

    static bool GetCPUInfo(cpuInfo_t& a_info);  // compared: 0xebb8c0
};
