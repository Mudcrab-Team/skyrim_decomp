// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0xeec730 Functioneec730
// CI hash: 0xeec730 ?Functioneec730@@YAX_N@Z
// Adapted bodies: none
#include "FreeFunction_eec730.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace {
// One attempt to take the deferred release lock.
inline bool TryLockDeferred(BSSpinLock& a_lock)
{
    const std::uint32_t tid = GetCurrentThreadId();
    // Order the owner read after earlier memory accesses.
    _mm_lfence();
    if (a_lock.owningThread == tid) {
        // Atomic increment of a count shared between threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));
        return true;
    }
    // Atomic update of the shared lock count.
    const bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;
    if (acquired) {
        a_lock.owningThread = tid;
        // Make the new owner visible to other threads.
        _mm_sfence();
    }
    return acquired;
}
}  // namespace

void Functioneec730(bool a_tryLock)
{
    if (a_tryLock) {
        if (!TryLockDeferred(g_deferredReleaseLock)) {
            return;
        }
    } else {
        g_deferredReleaseLock.Lock();
    }

    g_processingDeferredRelease = true;
    g_deferredReleaseArray.RemoveAll();
    g_processingDeferredRelease = false;
    g_deferredReleaseLock.Unlock();
}
