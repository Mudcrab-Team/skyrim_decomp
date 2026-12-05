// Source exposure: mixed (community headers; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InterfacedClass, SynchronizedMap, BSTask, NiPointer: STANDIN EXE_RTTI
// SynchronizedTaskMap, VolatilePtrfc4130, Functionfc59f0, head, unk10, buckets, ptr, FreeBufferfc4130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InterfacedClass
{
public:
    virtual ~InterfacedClass() {}
};

class BSTask;

template <class T>
class NiPointer;

// A pointer that other threads publish; a copy reads it once through the volatile member.
struct VolatilePtrfc4130
{
    VolatilePtrfc4130(const VolatilePtrfc4130& a_rhs) : ptr(a_rhs.ptr) {}

    void* volatile ptr;  // 00
};

template <class Key, class Value>
class SynchronizedMap : public InterfacedClass
{
public:
    SynchronizedMap();
    ~SynchronizedMap() override;  // compared: 0xfc4130
    void Functionfc59f0(bool a_force);

    VolatilePtrfc4130 head;     // 08
    std::uint64_t     unk10;    // 10
    void*             buckets;  // 18
};
using SynchronizedTaskMap = SynchronizedMap<std::int64_t, NiPointer<BSTask>>;
static_assert(offsetof(SynchronizedTaskMap, head) == 0x8, "SynchronizedMap::head offset");
static_assert(offsetof(SynchronizedTaskMap, buckets) == 0x18, "SynchronizedMap::buckets offset");
