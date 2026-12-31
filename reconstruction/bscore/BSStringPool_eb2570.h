// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the community header, the lock comes from the merged unit of 0xeb0d60
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringPool, BSStringPool::Entry, BSStringPool::Entry::release8, BSStringPool::Entry::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/B/BSStringPool.h
// BucketTable, BucketTable::GetSingleton, BucketTable::buckets, BucketTable::locks, BucketTable::initialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bscore/BucketTable_eb2af0.h
// BSSpinLockGuard_eb2570, BSSpinLockGuard_eb2570::lock, a_lock: GUESS(low) STANDIN
// BSStringPool::Entry::flags, BSStringPool::Entry::length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there _flags (16 bits, beside _crc) and _length (32 bits); the widths here follow the use in 0xeb2570
// BSStringPool::Entry::FromText, next, unk0C, a_entry, a_text: GUESS(low)
// SpinLock_eb0d60: from the included unmapped/support/FreeFunction_eb0d60.h, labelled there
// MemoryManager: from the included bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_eb0d60.h"

struct BSStringPool
{
    // A pooled string. Its text follows directly behind this header.
    class Entry
    {
    public:
        static constexpr std::uint32_t kRefCountMask = 0x7FFF;

        static void release8(const char*& a_entry);  // compared: 0xeb2570

        // The header in front of a pooled text.
        static Entry* FromText(const char* a_text) { return const_cast<Entry*>(reinterpret_cast<const Entry*>(a_text)) - 1; }

        Entry* next;  // 00
        // volatile: threads that share the string change the count without holding a lock.
        volatile long flags;   // 08; the bucket in the high half, the reference count in the low 15 bits
        std::uint32_t unk0C;   // 0C
        std::uint64_t length;  // 10
    };
};
static_assert(sizeof(BSStringPool::Entry) == 0x18, "BSStringPool::Entry size");

// The hash table of the pooled strings.
struct BucketTable
{
    static BucketTable* GetSingleton();  // callee at 0xeb2af0

    BSStringPool::Entry* buckets[0x10000];  // 00000
    SpinLock_eb0d60      locks[0x20];       // 80000; each one guards every 32nd bucket
    bool                 initialized;       // 80100
};
static_assert(offsetof(BucketTable, locks) == 0x80000, "BucketTable::locks offset");
static_assert(offsetof(BucketTable, initialized) == 0x80100, "BucketTable::initialized offset");

// Holds a lock until the end of the scope.
class BSSpinLockGuard_eb2570
{
public:
    explicit BSSpinLockGuard_eb2570(SpinLock_eb0d60& a_lock) : lock(a_lock) { lock.Lock(); }
    ~BSSpinLockGuard_eb2570() { lock.Unlock(); }

    SpinLock_eb0d60& lock;  // 00
};
