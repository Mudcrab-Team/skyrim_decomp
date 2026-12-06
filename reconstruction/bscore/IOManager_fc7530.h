// Source exposure: mixed (community headers; the pinned image listing; public symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOManager, BSTask: SYMBOLS(tesv-2013-map) STANDIN
// BSSpinLock, BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Functionfc7530, TaskBucket, TaskQueue19cdb0, Function19cdb0, Function19d160, buckets, bucketCount, lock, Unk_00, Unk_01, Unk_02, unk08, unk14, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSpinLock.h"

class BSTask;

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock* a_lock) noexcept;  // callee at 0x199fa0
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

class TaskQueue19cdb0
{
public:
    bool Function19d160(BSTask* a_task);  // callee at 0x19d160
};

class TaskBucket
{
public:
    TaskQueue19cdb0* Function19cdb0();  // callee at 0x19cdb0

    std::uint8_t unk00[0x34];  // 00
    BSSpinLock   lock;         // 34
};
static_assert(offsetof(TaskBucket, lock) == 0x34, "lock offset");

class IOManager
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 08
    virtual void Unk_02();  // 10

    bool Functionfc7530(BSTask* a_task);  // compared: 0xfc7530

    TaskBucket**  buckets;      // 08
    std::uint32_t bucketCount;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(IOManager, bucketCount) == 0x10, "bucketCount offset");
