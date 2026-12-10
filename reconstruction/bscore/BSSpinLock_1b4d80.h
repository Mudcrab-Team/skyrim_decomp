// Source exposure: mixed (community headers; Fallout 4 PDB names; compared functions from the pinned image).
// Code origin: adapted in part; declarations from the community header, helper and local names from the Fallout 4 PDB (docs/authorizations.md, 2026-11-22).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, ::_owningThread, ::_lockCount, ::kFastSpinThreshold, a_pauseAttempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, ::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSafeSleep, BSSafeSleep::BSSafeSleep, BSSafeSleep::Sleep, BSSafeSleep::uiCounter: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// A recursive spin lock: the owning thread id and the number of holds.
class BSSpinLock
{
public:
    enum
    {
        kFastSpinThreshold = 10000
    };

    void Lock(std::uint32_t a_pauseAttempts = 0);

private:
    std::uint32_t _owningThread;  // 00
    // volatile: the community header and the Fallout 4 PDB type both declare the count volatile
    volatile std::uint32_t _lockCount;  // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Yields the processor between polls, and sleeps longer after many polls.
class BSSafeSleep
{
public:
    BSSafeSleep() :
        uiCounter(0)
    {
    }

    void Sleep()
    {
        if (uiCounter < BSSpinLock::kFastSpinThreshold) {
            ++uiCounter;
            ::Sleep(0);
        } else {
            ::Sleep(1);
        }
    }

private:
    std::uint32_t uiCounter;  // 00
};
static_assert(sizeof(BSSafeSleep) == 0x4, "BSSafeSleep size");

// Takes a lock when it is constructed.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock);

private:
    BSSpinLock& _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");
