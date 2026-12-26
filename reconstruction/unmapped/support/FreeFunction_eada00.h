// Source exposure: mixed (community headers through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the included header
// Functioneada00, PerformanceInfo_eada00, processorCount, ticksPerSecond, g_performanceInfo_eada00, SystemInfo_eada00, unk00, dwNumberOfProcessors, unk24, a_size, a_info, a_frequency, systemInfo, frequency: GUESS(low); the record and the imports follow the Win32 types and calls
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// The Win32 SYSTEM_INFO record.
struct SystemInfo_eada00
{
    std::uint8_t  unk00[0x20];           // 00
    std::uint32_t dwNumberOfProcessors;  // 20
    std::uint32_t unk24[3];              // 24
};
static_assert(offsetof(SystemInfo_eada00, dwNumberOfProcessors) == 0x20, "dwNumberOfProcessors offset");
static_assert(sizeof(SystemInfo_eada00) == 0x30, "SystemInfo_eada00 size");

extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(SystemInfo_eada00* a_info);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(std::int64_t* a_frequency);

// What the program needs to know about the processor.
struct PerformanceInfo_eada00
{
    // throw(): the image tests the allocation before it constructs the object.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Asks the system for the values.
    PerformanceInfo_eada00()
    {
        SystemInfo_eada00 systemInfo;
        GetSystemInfo(&systemInfo);
        processorCount = systemInfo.dwNumberOfProcessors;

        std::int64_t frequency;
        QueryPerformanceFrequency(&frequency);
        ticksPerSecond = static_cast<float>(frequency);
    }

    std::uint32_t processorCount;  // 00
    float         ticksPerSecond;  // 04
};
static_assert(sizeof(PerformanceInfo_eada00) == 0x8, "the size it is created with");

extern PerformanceInfo_eada00* g_performanceInfo_eada00;  // external: 0x3281318

void Functioneada00();  // compared: 0xeada00
