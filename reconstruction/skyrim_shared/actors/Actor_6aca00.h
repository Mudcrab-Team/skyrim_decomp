// Source exposure: binary-analysis (pinned image listing only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the owner class is from the CrashLogger PDB hint.
// Actor, ClearExtraArrows: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, ExtraDataList, RemoveByType, Actor::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::lock, BSReadWriteLock::writerThread, BSReadWriteLock::lock, extraList, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint32_t writerThread;  // 00
    std::uint32_t lock;          // 04
};

// Holds the write side of a lock for the scope.
class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) :
        lockObject(&a_lock)
    {
        lockObject->LockForWrite();
    }

    ~BSWriteLockGuard()
    {
        if (lockObject) {
            lockObject->UnlockForWrite();
        }
    }

    BSReadWriteLock* lockObject;
};

class ExtraDataList
{
public:
    bool RemoveByType(std::uint32_t type);

    std::uint8_t unk00[0x18];
    BSReadWriteLock lock;  // 18
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "extra list lock offset");

class Actor
{
public:
    void ClearExtraArrows();

    std::uint8_t unk00[0x70];
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(Actor, extraList) == 0x70, "extra list offset");
