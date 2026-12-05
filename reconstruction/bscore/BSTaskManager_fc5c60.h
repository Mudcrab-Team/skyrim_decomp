// Source exposure: mixed (the pinned image listing; symbol files).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTaskManager_fc5c60, BSTaskManager_fc5c60::Functionfc5c60, Tablefc5c60, RefObjfc5c60, Nodefc5c60, MarkedPtrfc5c60, Functionfc49c0, Functionfc5de0, table, hp0, hp1, hp2, prev, cur, next, retiredHead, retiredCount, maxRetiredCount, refCount, value, nextRetired, raw: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObjfc5c60
{
    virtual ~RefObjfc5c60() noexcept;

    volatile long refCount;  // 08
};
static_assert(offsetof(RefObjfc5c60, refCount) == 0x8, "RefObjfc5c60::refCount offset");

struct Nodefc5c60;

struct MarkedPtrfc5c60
{
    MarkedPtrfc5c60() = default;
    explicit MarkedPtrfc5c60(Nodefc5c60* a_ptr, bool a_marked = false)
        : raw(reinterpret_cast<std::uintptr_t>(a_ptr))
    {
        if (a_marked) {
            raw |= std::uintptr_t(1);
        } else {
            raw &= ~std::uintptr_t(1);
        }
    }
    MarkedPtrfc5c60(const MarkedPtrfc5c60& a_rhs) : raw(a_rhs.raw) {}
    MarkedPtrfc5c60& operator=(const MarkedPtrfc5c60& a_rhs)
    {
        raw = a_rhs.raw;
        return *this;
    }

    Nodefc5c60* Ptr() const
    {
        return reinterpret_cast<Nodefc5c60*>(raw & ~std::uintptr_t(1));
    }

    volatile std::uintptr_t raw;
};
static_assert(sizeof(MarkedPtrfc5c60) == 0x8, "MarkedPtrfc5c60 size");

struct Nodefc5c60
{
    std::uint64_t key;  // 00
    union
    {
        RefObjfc5c60* value;        // 08
        Nodefc5c60*   nextRetired;  // 08
    };
    MarkedPtrfc5c60 next;  // 10
};
static_assert(offsetof(Nodefc5c60, value) == 0x8, "Nodefc5c60::value offset");
static_assert(offsetof(Nodefc5c60, next) == 0x10, "Nodefc5c60::next offset");

struct Tablefc5c60
{
    virtual ~Tablefc5c60();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15() noexcept;

    std::uint8_t  unk08[0x18];      // 08
    std::uint32_t maxRetiredCount;  // 20
};
static_assert(offsetof(Tablefc5c60, maxRetiredCount) == 0x20, "Tablefc5c60::maxRetiredCount offset");

class BSTaskManager_fc5c60
{
public:
    bool Functionfc5c60(std::uint32_t a_index, const void* a_key);  // compared: 0xfc5c60
    bool Functionfc49c0(std::uint32_t a_index, const void* a_key) noexcept;
    void Functionfc5de0() noexcept;

    Tablefc5c60*     table;         // 00
    Nodefc5c60**     hp0;           // 08
    Nodefc5c60**     hp1;           // 10
    Nodefc5c60**     hp2;           // 18
    MarkedPtrfc5c60* prev;          // 20
    MarkedPtrfc5c60  cur;           // 28
    MarkedPtrfc5c60  next;          // 30
    Nodefc5c60*      retiredHead;   // 38
    std::uint32_t    retiredCount;  // 40
};
static_assert(offsetof(BSTaskManager_fc5c60, prev) == 0x20, "BSTaskManager_fc5c60::prev offset");
static_assert(offsetof(BSTaskManager_fc5c60, cur) == 0x28, "BSTaskManager_fc5c60::cur offset");
static_assert(offsetof(BSTaskManager_fc5c60, next) == 0x30, "BSTaskManager_fc5c60::next offset");
static_assert(offsetof(BSTaskManager_fc5c60, retiredHead) == 0x38, "BSTaskManager_fc5c60::retiredHead offset");
static_assert(offsetof(BSTaskManager_fc5c60, retiredCount) == 0x40, "BSTaskManager_fc5c60::retiredCount offset");
