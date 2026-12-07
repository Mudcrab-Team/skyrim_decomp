// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_fc3840, Function_fc3840::Functionfc3840, TaskEventSourcefc3840, TaskThreadfc3840, Notify, taskEvent, pauseSemaphore, eventSource, threads, pausedCount, pauseDepth, threadCount, unk00, unk40: GUESS(low)
// Sleep, SetEvent, ReleaseSemaphore: OBSERVED; the kernel32 imports
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) void __stdcall Sleep(std::uint32_t a_milliseconds);
__declspec(dllimport) std::int32_t __stdcall SetEvent(void* a_event);
__declspec(dllimport) std::int32_t __stdcall ReleaseSemaphore(
    void* a_semaphore,
    std::int32_t a_releaseCount,
    std::int32_t* a_previousCount);
}

struct TaskThreadfc3840
{
    std::uint8_t unk00[0x50];  // 00
    void* taskEvent;           // 50
    void* pauseSemaphore;      // 58
};

struct TaskEventSourcefc3840
{
    void Notify(std::uint32_t& a_action);
    std::uint8_t unk00[0x58];  // 00
};

class Function_fc3840
{
public:
    bool Functionfc3840();

    std::uint8_t unk00[0x40];          // 00
    TaskEventSourcefc3840 eventSource; // 40
    TaskThreadfc3840** threads;        // 98
    // volatile: operand of the _Interlocked intrinsics, which take a volatile long pointer (intrin.h); the community declares atomically updated counts the same way (CharmedBaryon/CommonLibSSE-NG@b93280e, include/RE/N/NiRefObject.h:27).
    volatile long pausedCount;         // A0
    // volatile: operand of the _Interlocked intrinsics, as for pausedCount above.
    volatile long pauseDepth;          // A4
    std::uint32_t threadCount;         // A8
};
static_assert(offsetof(Function_fc3840, eventSource) == 0x40, "eventSource offset");
static_assert(offsetof(Function_fc3840, threads) == 0x98, "threads offset");
static_assert(offsetof(Function_fc3840, pausedCount) == 0xA0, "pausedCount offset");
static_assert(offsetof(Function_fc3840, pauseDepth) == 0xA4, "pauseDepth offset");
static_assert(offsetof(Function_fc3840, threadCount) == 0xA8, "threadCount offset");
