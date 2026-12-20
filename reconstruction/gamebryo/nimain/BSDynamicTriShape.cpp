// Code origin: names and declarations from CharmedBaryon/CommonLibSSE-NG b93280e (MIT); bodies written from the listing of the pinned image
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xefd460 BSDynamicTriShape::IsEqual
// 0x26d490 BSDynamicTriShape::AsDynamicTriShape
// 0xeeb6d0 RefCountedSlotArray::RemoveAt
// Cookbook: 0xeeb6d0 29
#include "BSDynamicTriShape.h"

#include <intrin.h>

// g_slotArrayLock, WriteLockGuard: GUESS(low)
extern BSReadWriteLock g_slotArrayLock;

class WriteLockGuard
{
public:
    explicit WriteLockGuard(BSReadWriteLock& a_lock) : lock(a_lock)
    {
        lock.LockForWrite();
    }

    ~WriteLockGuard()
    {
        lock.UnlockForWrite();
    }

private:
    BSReadWriteLock& lock;
};

bool BSDynamicTriShape::IsEqual(NiObject* a_object)
{
    return false;
}

BSDynamicTriShape* BSDynamicTriShape::AsDynamicTriShape()
{
    return this;
}

void RefCountedSlotArray::RemoveAt(std::uint16_t a_index)
{
    WriteLockGuard guard(g_slotArrayLock);
    if (a_index >= count) {
        return;
    }

    RefCountedEntry* item = items[a_index];
    if (item) {
        item->DecRefCount();
    }

    while (a_index < count - 1) {
        items[a_index] = items[a_index + 1];
        ++a_index;
    }

    --count;
    items[count] = nullptr;
}
