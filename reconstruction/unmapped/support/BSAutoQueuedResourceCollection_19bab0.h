// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// BSAutoQueuedResourceCollection, QueuedHandles19bab0, Functionfc7a60, Delete, DecRefCount, refCount, handles, unk10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

class QueuedHandles19bab0
{
public:
    // Stand-in for the virtual destructor, so it is noexcept as destructors are by default.
    virtual void Delete(std::uint32_t a_flags) noexcept;  // 00

    void Functionfc7a60();

    void DecRefCount()
    {
        // the count is shared with other threads
        if (_InterlockedDecrement(&refCount) == 0) {
            Delete(1);
        }
    }

    // volatile: reference count shared between threads; changed with the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(offsetof(QueuedHandles19bab0, refCount) == 0x08, "QueuedHandles19bab0::refCount offset");

class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection();
    virtual ~BSAutoQueuedResourceCollection();  // 00

    QueuedHandles19bab0*              handles;  // 08
    std::uint8_t                      unk10[0x10];  // 10
};
static_assert(offsetof(BSAutoQueuedResourceCollection, handles) == 0x08, "BSAutoQueuedResourceCollection::handles offset");
static_assert(sizeof(BSAutoQueuedResourceCollection) == 0x20, "BSAutoQueuedResourceCollection size");
