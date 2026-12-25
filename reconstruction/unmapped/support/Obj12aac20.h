// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12aac20, Base12aac20, Callable12aac20, Holder12aac20, Inner12aac20, Payload12aac20, Function12aac20, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array12aac20, Text12aac20, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12aac20
{
public:
    using Release = void (*)(void*);

    Holder12aac20() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12aac20(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12aac20(Holder12aac20&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder12aac20() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder12aac20& operator=(Holder12aac20&& a_other) noexcept;  // declared only; a callee

    // noexcept: the target's exception data has a terminate state covering the release call.
    void Reset() noexcept
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Inner12aac20
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12aac20 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12aac20
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable12aac20(Callable12aac20&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable12aac20& operator=(Callable12aac20&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12aac20*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder12aac20 moved(static_cast<Holder12aac20&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12aac20&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12aac20 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12aac20) == 0x70, "Callable12aac20 size");

class Array12aac20
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12aac20
{
public:
    Text12aac20() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload12aac20
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload12aac20(Payload12aac20&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array12aac20 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text12aac20 first;    // 028
    Text12aac20 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload12aac20) == 0x450, "Payload12aac20 size");

class Base12aac20
{
public:
    Base12aac20(Base12aac20&&) = default;

    virtual void Slot00();

    Callable12aac20 callable;  // 008
    Payload12aac20 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base12aac20, payload) == 0x78, "Base12aac20::payload offset");
static_assert(offsetof(Base12aac20, flag) == 0x4c8, "Base12aac20::flag offset");

class Obj12aac20 : public Base12aac20
{
public:
    Obj12aac20(Obj12aac20&&) = default;

    void Slot00() override;

    Obj12aac20* Function12aac20();
};
static_assert(sizeof(Obj12aac20) == 0x4d0, "Obj12aac20 size");
