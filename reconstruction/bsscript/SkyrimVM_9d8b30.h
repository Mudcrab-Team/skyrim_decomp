// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction.
// Adapted bodies: BSSpinLock::Unlock follows the community Unlock, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// userLogMapLock, userLogMap, SkyrimScript::Logger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// SpinLockGuard, CloseUserLog, UserLogMap, UserLogEntry, Find, HashLogName, name, logger, next, capacity, freeCount, sentinel, entries, ReleaseUserLogName, kScriptMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock. The merged bscore/BSSpinLock.h declares Lock without noexcept, which adds an unwind state here.
class BSSpinLock
{
public:
    // noexcept: the merged unit SkyrimVM_9d7450 declares the same function noexcept; a spin lock acquire only spins and yields
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

    void Unlock()
    {
        // Check ownership after reads made under the lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the owner clearance before releasing the last hold.
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);  // Release only the final lock hold.
            } else {
                _InterlockedDecrement(&lockCount);  // Atomically drop one recursive hold.
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the length of a scope.
class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }

    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

namespace SkyrimScript
{
    class Logger
    {
    public:
        virtual ~Logger();
    };
}

// The allocation context the script system works in.
enum : std::uint32_t { kScriptMemoryContext = 20 };

struct UserLogEntry
{
    const char* name;             // 00
    SkyrimScript::Logger* logger; // 08
    UserLogEntry* next;           // 10
};

struct UserLogMap
{
    std::uint8_t unk00[8];          // 00
    std::uint8_t unk08[4];          // 08
    std::uint32_t capacity;         // 0C
    std::uint32_t freeCount;        // 10
    std::uint8_t unk14[4];          // 14
    UserLogEntry* sentinel;         // 18
    std::uint8_t unk20[8];          // 20
    UserLogEntry* entries;          // 28

    UserLogEntry* Find(const char* const& a_name) const;
};

// Computes the hash of a log name.
void HashLogName(std::uint32_t& a_hash, const char* a_name);

// Drops the reference a log name holds and clears it.
// noexcept: the merged unit unmapped/support/Obj7a7570 declares the same callee (0xeb1100) noexcept
void ReleaseUserLogName(const char** a_name) noexcept;  // 0xeb1100

class SkyrimVM
{
public:
    void CloseUserLog(const char* const& a_name);

private:
    std::uint8_t unk0000[0x8908];  // 0000
    BSSpinLock userLogMapLock;      // 8908
    UserLogMap userLogMap;          // 8910
};
