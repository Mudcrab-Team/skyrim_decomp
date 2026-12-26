// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation).
// Code origin: the GetCPUInfo body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebb8c0 BSJobs::GetCPUInfo
// CI hash: 0xebb8c0 ?GetCPUInfo@BSJobs@@SA_NAEAUcpuInfo_t@1@@Z
// Adapted bodies: BSJobs::GetCPUInfo from src/f4staging/f4blk_141b50000_0_f4.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSJobs_ebb8c0.h"

// Counts the packages, cores, threads, memory nodes and caches the system reports.
bool BSJobs::GetCPUInfo(cpuInfo_t& a_info)
{
    AutoMemContext context(kJobContext);
    SYSTEM_LOGICAL_PROCESSOR_INFORMATION* buffer = nullptr;
    unsigned long length = 0;
    std::uint32_t offset = 0;
    memset(&a_info, 0, sizeof(a_info));
    void* const kernel = GetModuleHandleA(kKernel32_1a429e8);
    const auto getInformation = reinterpret_cast<GetLogicalProcessorInformationFn>(GetProcAddress(kernel, kFunctionName_1a429f8));
    if (!getInformation) {
        return false;
    }
    bool done = false;
    while (!done) {
        if (getInformation(buffer, &length)) {
            done = true;
        } else {
            if (GetLastError() != kErrorInsufficientBuffer) {
                return false;
            }
            if (buffer) {
                MemoryManager::Instance().Deallocate(buffer, false);
            }
            const std::size_t size = length;
            buffer = static_cast<SYSTEM_LOGICAL_PROCESSOR_INFORMATION*>(MemoryManager::Instance().Allocate(size, 0, false));
        }
    }
    const SYSTEM_LOGICAL_PROCESSOR_INFORMATION* record = buffer;
    const std::size_t size = length;
    while (offset + sizeof(SYSTEM_LOGICAL_PROCESSOR_INFORMATION) <= size) {
        switch (record->Relationship) {
        case kRelationProcessorCore:
            ++a_info.numProcessorCores;
            a_info.numLogicalProcessors += CountSetBits(record->ProcessorMask);
            break;
        case kRelationNumaNode:
            ++a_info.numNUMANodes;
            break;
        case kRelationCache: {
            const CACHE_DESCRIPTOR* const descriptor = &record->Cache;
            if (descriptor->Level >= 1 && descriptor->Level <= 3) {
                const std::int32_t index = descriptor->Level - 1;
                if (a_info.cache[index].count > 0) {
                    ++a_info.cache[index].count;
                } else {
                    a_info.cache[index].associativity = descriptor->Associativity;
                    a_info.cache[index].lineSize = descriptor->LineSize;
                    a_info.cache[index].size = descriptor->Size;
                }
            }
            break;
        }
        case kRelationProcessorPackage:
            ++a_info.numPhysicalPackages;
            break;
        }
        offset += sizeof(SYSTEM_LOGICAL_PROCESSOR_INFORMATION);
        ++record;
    }
    MemoryManager::Instance().Deallocate(buffer, false);
    return true;
}
