// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view and lock release from the pinned image listing.
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SkyrimVM, SkyrimVM::currentVMTimeLock, SkyrimVM::currentVMMenuModeTime: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::GetCurrentVMMenuModeTime, BSSpinLockGuard::lock: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts = 0);

    void Unlock() noexcept
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Full fence publishes the released owner.
                _mm_mfence();
                // Atomic exchange releases the lock word.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // The atomic release updates the shared count.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    unsigned long _owningThread;  // 00
    long _lockCount;             // 04
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

class SkyrimVM
{
public:
    std::uint32_t GetCurrentVMMenuModeTime();

private:
    std::uint8_t unk000[0x694];            // 000
    BSSpinLock currentVMTimeLock;         // 694
    std::uint8_t unk69C[0x8];               // 69C
    std::uint32_t currentVMMenuModeTime;          // 6A4
};
