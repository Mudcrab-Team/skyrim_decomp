// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc0080, Heap_dc0080, Slot00 to Slot0B, Free, Counted_dc0080, Release, ReleaseInternal_dc0080, Callback_dc0080, Object_dc0080, DestroyBase_dc0080, FreeSized_dc0080: GUESS(low)
// g_heap_dc0080, g_table_dc0080, kCountMask, kBorrowsFrame, kBorrowsFunction, refCount, function, frame, flags, table, owner, callback, DropOwner, a_object, a_flags, a_block, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_dc0080
{
    virtual void Slot00();             // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual void Slot08();             // 08
    virtual void Slot09();             // 09
    virtual void Slot0A();             // 0A
    virtual void Slot0B();             // 0B
    virtual void Free(void* a_block);  // 0C
};

extern Heap_dc0080*      g_heap_dc0080;     // global at 0x3275ae0
extern const void* const g_table_dc0080[];  // global at 0x1a35b90

// An object whose reference count shares its word with other bits.
struct Counted_dc0080
{
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;

    void ReleaseInternal_dc0080();  // callee at 0xcf6c80, declared only

    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseInternal_dc0080();
        }
    }

    std::uint64_t unk00[2];  // 00
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(Counted_dc0080, refCount) == 0x10, "Counted_dc0080::refCount offset");

// A function with its frame; a flag marks each pointer that holds no reference.
struct Callback_dc0080
{
    static constexpr std::uint8_t kBorrowsFrame = 1;
    static constexpr std::uint8_t kBorrowsFunction = 2;

    Counted_dc0080* function;  // 00
    Counted_dc0080* frame;     // 08
    std::uint8_t    flags;     // 10
};

struct Object_dc0080
{
    void DropOwner()
    {
        if (owner) {
            owner->Release();
        }
    }

    std::uint64_t      unk00[14];  // 00
    const void* const* table;      // 70
    Counted_dc0080*    owner;      // 78
    std::uint64_t      unk80[2];   // 80
    Callback_dc0080    callback;   // 90
    std::uint64_t      unkA8;      // A8
};
static_assert(offsetof(Object_dc0080, callback) == 0x90, "Object_dc0080::callback offset");
static_assert(sizeof(Object_dc0080) == 0xB0, "Object_dc0080 size");

void DestroyBase_dc0080(Object_dc0080* a_object);                      // callee at 0xd163b0, declared only
void FreeSized_dc0080(Object_dc0080* a_object, std::uint32_t a_size);  // callee at 0x1177a80, declared only

Object_dc0080* Functiondc0080(Object_dc0080* a_object, std::uint32_t a_flags);  // compared: 0xdc0080
