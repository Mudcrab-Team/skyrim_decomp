// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x1888b0 (unmapped/support/Obj1888b0): source copied, names replaced by placeholders.
// Adapted bodies: ReadGuard188780 constructor and destructor, Obj188780::Begin and End, treated as adapted: shaped like BSReadLockGuard::BSReadLockGuard and BSReadLockGuard::~BSReadLockGuard and BSTArray::begin and BSTArray::end (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:114, src/RE/B/BSAtomic.cpp:120, include/RE/B/BSTArray.h:489, include/RE/B/BSTArray.h:493, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Alias188780, Instance188780, Lock188780, ReadGuard188780, Obj188780, HasAliasFlag6: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Alias188780
{
    std::uint64_t unk00[3];  // 00
    std::uint32_t unk18;     // 18
    std::uint32_t flags1C;   // 1C
};

struct Instance188780
{
    std::uint64_t unk00;  // 00
    Alias188780* alias;   // 08
};

struct Lock188780
{
    void LockForRead();
    void UnlockForRead();

    std::uint64_t state;  // 00
};

struct ReadGuard188780
{
    explicit ReadGuard188780(Lock188780& a_lock) : lock(&a_lock)
    {
        lock->LockForRead();
    }

    ~ReadGuard188780()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    Lock188780* lock;  // 00
};

struct Obj188780
{
    Instance188780** Begin() const
    {
        return size ? data : 0;
    }

    Instance188780** End() const
    {
        return size ? data + size : 0;
    }

    bool HasAliasFlag6();  // compared: 0x188780

    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    Instance188780** data;  // 10
    std::uint32_t capacity; // 18
    std::uint32_t unk1C;    // 1C
    std::uint32_t size;     // 20
    std::uint32_t unk24;    // 24
    Lock188780 lock;        // 28
};
