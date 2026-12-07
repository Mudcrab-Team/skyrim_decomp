// Source exposure: mixed (pinned image listing; community source).
// Code origin: declarations written from the pinned image listing following reconstruction/unmapped/support/Unit650300.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Target650110, IntrusivePtr650110, ArrayAllocator650110, ArrayHeader650110, Unit650110, refCount, ptr, data, unk08, Deallocate, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target650110
{
    virtual ~Target650110();

    // volatile: the interlocked intrinsics take a volatile long pointer.
    volatile long refCount;  // 08
};
static_assert(offsetof(Target650110, refCount) == 0x08, "Target650110::refCount offset");

struct IntrusivePtr650110
{
    Target650110* ptr;  // 00

    ~IntrusivePtr650110()
    {
        Target650110* old = ptr;
        if (old) {
            // Drop one reference.
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }
};

struct ArrayAllocator650110
{
    IntrusivePtr650110* data;   // 00
    std::uint64_t       unk08;  // 08

    ~ArrayAllocator650110();
    void Deallocate();
};
static_assert(sizeof(ArrayAllocator650110) == 0x10, "ArrayAllocator650110 size");

struct ArrayHeader650110
{
    std::uint32_t count;  // 00

    ~ArrayHeader650110();
};

struct Unit650110 : ArrayAllocator650110, ArrayHeader650110
{
    ~Unit650110();
};
static_assert(offsetof(Unit650110, count) == 0x10, "Unit650110::count offset");
