// Source exposure: mixed (community headers; Fallout 4 PDB names; the pinned image listing).
// Code origin: adapted in part; both functions follow the cited community bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1b4d80 BSSpinLock::Lock
// 0x199fa0 BSSpinLockGuard::BSSpinLockGuard
// CI hash: 0x1b4d80 ?Lock@BSSpinLock@@QEAAXI@Z
// CI hash: 0x199fa0 ??0BSSpinLockGuard@@QEAA@AEAVBSSpinLock@@@Z
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard::BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); Lock is restructured so that its sleep step sits in BSSafeSleep::Sleep.
// currentThread, sleeper: SYMBOLS(fo4-pdb)
// attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// acquired: GUESS(low)
#include "BSSpinLock_1b4d80.h"

#include <intrin.h>

// Takes the lock. The owner only adds a hold; another thread polls, then sleeps, until the count is zero.
void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (_owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    BSSafeSleep sleeper;
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            sleeper.Sleep();
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    _owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

// guess: the constructor of the community lock guard; it stores the lock and takes it with no pause attempts.
BSSpinLockGuard::BSSpinLockGuard(BSSpinLock& a_lock) :
    _lock(a_lock)
{
    _lock.Lock();
}
