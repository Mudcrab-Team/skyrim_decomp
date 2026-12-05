// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc3840 Function_fc3840::Functionfc3840
// CI hash: 0xfc3840 ?Functionfc3840@Function_fc3840@@QEAA_NXZ
// Adapted bodies: none
#include "Function_fc3840.h"
#include <intrin.h>

bool Function_fc3840::Functionfc3840()
{
    // atomic reference-counted pause depth decremented across callers
    if (pauseDepth == 0 || (_InterlockedExchangeAdd(&pauseDepth, -1) - 1) != 0) {
        return false;
    }

    while (pausedCount != static_cast<long>(threadCount)) {
        std::uint32_t action = 3;
        eventSource.Notify(action);
        Sleep(1);
    }

    for (std::uint32_t i = 0; i < threadCount; ++i) {
        TaskThreadfc3840* thread = threads[i];
        SetEvent(thread->taskEvent);
        ReleaseSemaphore(thread->pauseSemaphore, 1, nullptr);
        // worker resumes: decrement active paused thread count atomically
        _InterlockedDecrement(&pausedCount);
    }

    return true;
}
