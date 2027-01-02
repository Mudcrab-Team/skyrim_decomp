// Source exposure: mixed (community headers; Fallout 4 PDB names through bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.cpp; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the lock bodies follow bscore/BSSpinLock.h and bscore/BSSpinLockGuard_199fa0.cpp (adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT), and CallbackTable_9c7bc0::Clear follows bsscript/RegistrationTable9b0600.h and bscore/StaticHashMap_3253b0.h (this project, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SpinLock_9c7bc0::Lock and SpinLock_9c7bc0::Unlock from bscore/BSSpinLockGuard_199fa0.cpp and bscore/BSSpinLock.h (originally CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); CallbackTable_9c7bc0::Clear from bsscript/RegistrationTable9b0600.h and bscore/StaticHashMap_3253b0.h (this project, CC0-1.0).
// SpinLock_9c7bc0, SpinLockGuard_9c7bc0, CallbackTable_9c7bc0, QuestCallbackMgr_9c7bc0, ClearCallbacks_9c7bc0: GUESS(low) STANDIN
// ReleaseEntry_9c7bc0, Lock, Unlock, Clear, SetFree, Entry, Teardown, SlotCounts, owningThread, lockCount, lock, processedLock, processed, startStopLock, startStop, stageLock, stages, unk00, unk10, unk24, unk60, unk98, counts, capacity, freeCount, lastFree, entries, entry, remaining, handle, registration, next, currentThread, uiCounter, attempts, acquired, kFastSpinThreshold, threadID, a_pauseAttempts, a_lock, a_handle, a_reg, a_teardown, a_capacity, T: GUESS(low)
// AutoMemContext, Registration9ca190, Registration9ca290, Registration9ca390: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bsscript/RegistrationTable9b0600.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class SpinLock_9c7bc0
{
public:
    // __forceinline: proven necessary; without it, the compiler keeps Lock out of line at locks 2 and 3.
    __forceinline void Lock(std::uint32_t a_pauseAttempts = 0)
    {
        const std::uint32_t currentThread = GetCurrentThreadId();
        // Load fence before checking spin lock ownership.
        _mm_lfence();
        if (owningThread == currentThread) {
            // Atomic recursive lock count increment for owning thread.
            _InterlockedIncrement(&lockCount);
            return;
        }
        constexpr std::uint32_t kFastSpinThreshold = 10000;
        std::uint32_t           uiCounter = 0;
        std::uint32_t           attempts = 0;
        // Atomic compare-exchange to acquire spin lock.
        bool                    acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // Processor pause hint inside spin-wait loop.
                _mm_pause();
                // Atomic compare-exchange to acquire spin lock.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            } while (!acquired && attempts < a_pauseAttempts);
            if (!acquired) {
                do {
                    if (uiCounter < kFastSpinThreshold) {
                        ++uiCounter;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    // Atomic compare-exchange to acquire spin lock.
                    acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
                } while (!acquired);
            }
            // Load fence before checking spin lock ownership.
            _mm_lfence();
        }
        owningThread = currentThread;
        // Store fence after publishing spin lock owner.
        _mm_sfence();
    }

    void Unlock()
    {
        // Load fence before checking spin lock ownership.
        _mm_lfence();
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // Memory fence before releasing spin lock count.
                _mm_mfence();
                // Atomic compare-exchange to release spin lock.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Atomic decrement of recursive spin lock count.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(SpinLock_9c7bc0) == 0x8, "SpinLock_9c7bc0 size");

class SpinLockGuard_9c7bc0
{
public:
    // noexcept: AutoMemContext cleanup (state 0) is live at this call, FuncInfo keeps 4 unwind states with n_ip_map == 0
    // (omitting any entry at 0x199fa0), and 0x199fa0 is matched BSSpinLockGuard::BSSpinLockGuard in bscore/BSSpinLockGuard_199fa0.cpp
    // which only spins, pauses, and calls Win32 GetCurrentThreadId/Sleep so it cannot throw.
    explicit SpinLockGuard_9c7bc0(SpinLock_9c7bc0& a_lock) noexcept;  // callee at 0x199fa0
    // __forceinline: proven necessary; without it, the compiler emits an out-of-line call at locks 2 and 3.
    __forceinline explicit SpinLockGuard_9c7bc0(SpinLock_9c7bc0* a_lock) :
        lock(a_lock)
    {
        lock->Lock();
    }

    ~SpinLockGuard_9c7bc0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    SpinLock_9c7bc0* lock;  // 00
};
static_assert(sizeof(SpinLockGuard_9c7bc0) == 0x8, "SpinLockGuard_9c7bc0 size");

// noexcept: AutoMemContext (state 0) and SpinLockGuard_9c7bc0 (states 1-3) cleanups are live at these calls, FuncInfo keeps
// 4 unwind states with n_ip_map == 0 (omitting entries at 0x9cb920, 0x9cb910, 0x9cb8f0), and all three callees are matched
// empty functions in unmapped/leaves/ (Leaf9cb920, Leaf9cb910, Leaf9cb8f0) so none can throw.
template <class T>
void ReleaseEntry_9c7bc0(std::uint64_t& a_handle, T*& a_reg) noexcept;  // callees at 0x9cb920, 0x9cb910, 0x9cb8f0

template <class T>
class CallbackTable_9c7bc0
{
public:
    struct Entry
    {
        std::uint64_t handle;        // 00
        T*            registration;  // 08
        Entry*        next;          // 10
    };
    using Teardown = void (*)(std::uint64_t&, T*&);

    void Clear(Teardown a_teardown = nullptr)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t remaining = counts.capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next) {
                    if (a_teardown) {
                        a_teardown(entry->handle, entry->registration);
                    } else {
                        ReleaseEntry_9c7bc0(entry->handle, entry->registration);
                    }
                    entry->next = nullptr;
                    T* registration = entry->registration;
                    // Atomic reference count decrement on callback registration.
                    if (registration && _InterlockedExchangeAdd(&registration->refCount, -1) == 1) {
                        delete registration;
                    }
                }
                ++entry;
            }
        } else {
            counts.capacity = 0;
        }
        SetFree(counts.capacity);
    }

private:
    void SetFree(std::uint32_t a_capacity)
    {
        counts.freeCount = a_capacity;
        lastFree = a_capacity;
    }

    struct SlotCounts
    {
        std::uint32_t capacity;   // 00
        std::uint32_t freeCount;  // 04
    };

    std::uint32_t unk00;     // 00
    SlotCounts    counts;    // 04
    std::uint32_t lastFree;  // 0C
    std::uint64_t unk10[2];  // 10
    Entry*        entries;   // 20
};

class QuestCallbackMgr_9c7bc0
{
public:
    void ClearCallbacks_9c7bc0();  // compared: 0x9c7bc0

    std::uint8_t                             unk00[0x1C];    // 00
    SpinLock_9c7bc0                          processedLock;  // 1C
    std::uint8_t                             unk24[0x0C];    // 24
    CallbackTable_9c7bc0<Registration9ca190> processed;      // 30
    SpinLock_9c7bc0                          startStopLock;  // 58
    std::uint64_t                            unk60;          // 60
    CallbackTable_9c7bc0<Registration9ca290> startStop;      // 68
    SpinLock_9c7bc0                          stageLock;      // 90
    std::uint64_t                            unk98;          // 98
    CallbackTable_9c7bc0<Registration9ca390> stages;         // A0
};
static_assert(offsetof(QuestCallbackMgr_9c7bc0, processedLock) == 0x1C, "processedLock offset");
static_assert(offsetof(QuestCallbackMgr_9c7bc0, processed) == 0x30, "processed offset");
static_assert(offsetof(QuestCallbackMgr_9c7bc0, startStopLock) == 0x58, "startStopLock offset");
static_assert(offsetof(QuestCallbackMgr_9c7bc0, startStop) == 0x68, "startStop offset");
static_assert(offsetof(QuestCallbackMgr_9c7bc0, stageLock) == 0x90, "stageLock offset");
static_assert(offsetof(QuestCallbackMgr_9c7bc0, stages) == 0xA0, "stages offset");
