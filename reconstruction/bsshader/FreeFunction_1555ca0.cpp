// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations; spinlock bodies adapted from CommonLibSSE-NG.
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DrainRenderPassDeferredFreeQueue, BSRenderPass, passEnum, extraParam, next, cachePoolId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, RenderPassQueue, Acquire, Publish, pendingSlots, freeSlots, CachePool, ReturnPass, SpinBackoff, Pause, spins, cachePools, freeHead, freeTail, lock: GUESS(low)
// 0x1555ca0 DrainRenderPassDeferredFreeQueue
// CI hash: 0x1555ca0 ?DrainRenderPassDeferredFreeQueue@@YAXXZ
#include <intrin.h>
#include "FreeFunction_1555ca0.h"

namespace {
class SpinBackoff
{
public:
    SpinBackoff() : spins() {}

    void Pause()
    {
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    std::uint32_t spins;
};
}  // namespace

// Acquire the spinlock, spinning with backoff until ownership is obtained.
inline void BSSpinLock::Lock(std::uint32_t pauseAttempts)
{
    const std::uint32_t myThreadID = GetCurrentThreadId();
    // ordering: read the owner only after the thread id is known.
    _mm_lfence();
    if (owningThread == myThreadID) {
        // atomic increment: the owner re-enters the lock.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
    } else {
        std::uint32_t attempts = 0;
        SpinBackoff backoff;
        // atomic acquire: take the count from zero to one.
        bool acquired = _InterlockedCompareExchange(
            reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // back off once before sleeping.
                _mm_pause();
                // atomic acquire: retry after pause.
                acquired = _InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            } while (!acquired && attempts < pauseAttempts);
            while (!acquired) {
                backoff.Pause();
                // atomic acquire: retry after sleep.
                acquired = _InterlockedCompareExchange(
                    reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            }
            // ordering: later loads see the previous owner writes.
            _mm_lfence();
        }
        owningThread = myThreadID;
        // ordering: publish the owner before entering the critical section.
        _mm_sfence();
    }
}

// Release the spinlock if owned by the calling thread.
inline void BSSpinLock::Unlock()
{
    // ordering: serialize earlier loads before reading the owner.
    _mm_lfence();
    if (owningThread == GetCurrentThreadId()) {
        if (lockCount == 1) {
            owningThread = 0;
            // ordering: publish the cleared owner before releasing the count.
            _mm_mfence();
            // atomic release: other threads spin on this count.
            _InterlockedCompareExchange(
                reinterpret_cast<volatile long*>(&lockCount), 0, 1);
        } else {
            // atomic release: decrement recursive lock count.
            _InterlockedDecrement(
                reinterpret_cast<volatile long*>(&lockCount));
        }
    }
}

// Drain deferred-free render passes back to their owning cache pool free lists.
void DrainRenderPassDeferredFreeQueue()
{
    BSRenderPass** slot;
    do {
        slot = pendingSlots.Acquire();
        if (slot) {
            BSRenderPass* pass = *slot;
            const unsigned int poolId = pass->cachePoolId;
            BSSpinLock& lock = cachePools[poolId].lock;
            lock.Lock();
            cachePools[poolId].ReturnPass(pass);
            freeSlots.Publish(slot);
            lock.Unlock();
        }
    } while (slot);
}
