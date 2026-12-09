// Source exposure: binary-analysis (pinned image listing only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; no community name for this function.
// BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, HasType, ExtraDataList, Actor::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6be200, flags204, ExtraDataList::lock, BSReadWriteLock::writerThread, BSReadWriteLock::lock, unk00, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t writerThread;  // 00
    std::uint32_t lock;          // 04
};

// Holds the read side of a lock for the scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) :
        lockObject(&a_lock)
    {
        lockObject->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (lockObject) {
            lockObject->UnlockForRead();
        }
    }

    BSReadWriteLock* lockObject;
};

class ExtraDataList
{
public:
    bool HasType(std::uint32_t type);

    std::uint8_t unk00[0x18];
    BSReadWriteLock lock;  // 18
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "extra list lock offset");

class Actor
{
public:
    bool Function6be200();

    std::uint8_t unk00[0x70];
    ExtraDataList extraList;  // 70
    std::uint8_t unk90[0x204 - 0x70 - sizeof(ExtraDataList)];
    std::uint32_t flags204;  // 204
};
static_assert(offsetof(Actor, extraList) == 0x70, "extra list offset");
static_assert(offsetof(Actor, flags204) == 0x204, "flags offset");


