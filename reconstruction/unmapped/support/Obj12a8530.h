// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12a8530, Base12a8530, Callable12a8530, Holder12a8530, Inner12a8530, Payload12a8530, Function12a8530, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array12a8530, Text12a8530, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release12a8530: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12a8530
{
public:
    using Release = void (*)(void*);

    Holder12a8530() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12a8530(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12a8530(Holder12a8530&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder12a8530() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder12a8530& operator=(Holder12a8530&& a_other) noexcept;  // declared only; a callee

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
class Inner12a8530
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12a8530 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12a8530
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable12a8530(Callable12a8530&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable12a8530& operator=(Callable12a8530&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12a8530*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder12a8530 moved(static_cast<Holder12a8530&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12a8530&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12a8530 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12a8530) == 0x70, "Callable12a8530 size");

class Array12a8530
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12a8530
{
public:
    Text12a8530() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload12a8530
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload12a8530(Payload12a8530&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array12a8530 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text12a8530 first;    // 028
    Text12a8530 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload12a8530) == 0x450, "Payload12a8530 size");

class Base12a8530
{
public:
    Base12a8530(Base12a8530&&) = default;

    virtual void Slot00();

    Callable12a8530 callable;  // 008
    Payload12a8530 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base12a8530, payload) == 0x78, "Base12a8530::payload offset");
static_assert(offsetof(Base12a8530, flag) == 0x4c8, "Base12a8530::flag offset");

void Release12a8530(void* a_object);  // declared only; frees the clone; returned with it

class Obj12a8530 : public Base12a8530
{
public:
    Obj12a8530(Obj12a8530&&) = default;

    void Slot00() override;

    static Holder12a8530 Function12a8530(Obj12a8530&& a_source);
};
static_assert(sizeof(Obj12a8530) == 0x4d0, "Obj12a8530 size");
