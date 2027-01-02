// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebdeb0 NotifyJobThreadForBegin
// Adapted bodies: none.
#include "FreeFunction_ebdeb0.h"

// Asks as many job threads as the list wants to work on it: first those of the second group if the list allows them,
// then the workers. While a ring is full, its threads are woken so that they make room.
void NotifyJobThreadForBegin(JobListLocalebbe30* a_list)
{
    std::uint32_t           threadsWanted = a_list->UsedThreads;
    const JobRequest_ebdeb0 request = { a_list, 0, 0, static_cast<std::uint32_t>(a_list->lVersion.Value) };

    if (TestJobFlag(a_list->Flags, kManyThreadsFlagBit_ebdeb0)) {
        const std::uint32_t threadCount = threadsWanted < kManyThreadsLimit_ebdeb0 ? threadsWanted : kManyThreadsLimit_ebdeb0;
        while (!g_manyThreadRing_ebdeb0.Push(request, threadCount)) {
            ReleaseSemaphore(g_jobSemaphore33187e8.handle, threadCount, nullptr);
            SwitchToThread();
        }
        ReleaseSemaphore(g_jobSemaphore33187e8.handle, threadCount, nullptr);
        threadsWanted -= threadCount;
    }

    if (threadsWanted != 0) {
        while (!g_workerRing_ebdeb0.Push(request, threadsWanted)) {
            ReleaseSemaphore(g_jobSemaphore33018c8.handle, g_jobWorkerCount, nullptr);
            SwitchToThread();
        }
        for (; threadsWanted != 0; --threadsWanted) {
            ReleaseSemaphore(g_jobSemaphore33018c8.handle, 1, nullptr);
        }
    }
}
