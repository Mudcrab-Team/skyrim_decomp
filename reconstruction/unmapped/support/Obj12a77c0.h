// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12a77c0, Base12a77c0, Callable12a77c0, Holder12a77c0, Inner12a77c0, Payload12a77c0, Function12a77c0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array12a77c0, Text12a77c0, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release12a77c0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12a77c0
{
public:
    using Release = void (*)(void*);

    Holder12a77c0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12a77c0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12a77c0(Holder12a77c0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder12a77c0() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder12a77c0& operator=(Holder12a77c0&& a_other) noexcept;  // declared only; a callee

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
class Inner12a77c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12a77c0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12a77c0
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable12a77c0(Callable12a77c0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable12a77c0& operator=(Callable12a77c0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12a77c0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder12a77c0 moved(static_cast<Holder12a77c0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12a77c0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12a77c0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12a77c0) == 0x70, "Callable12a77c0 size");

class Array12a77c0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12a77c0
{
public:
    Text12a77c0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload12a77c0
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload12a77c0(Payload12a77c0&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array12a77c0 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text12a77c0 first;    // 028
    Text12a77c0 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload12a77c0) == 0x450, "Payload12a77c0 size");

class Base12a77c0
{
public:
    Base12a77c0(Base12a77c0&&) = default;

    virtual void Slot00();

    Callable12a77c0 callable;  // 008
    Payload12a77c0 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base12a77c0, payload) == 0x78, "Base12a77c0::payload offset");
static_assert(offsetof(Base12a77c0, flag) == 0x4c8, "Base12a77c0::flag offset");

void Release12a77c0(void* a_object);  // declared only; frees the clone; returned with it

class Obj12a77c0 : public Base12a77c0
{
public:
    Obj12a77c0(Obj12a77c0&&) = default;

    void Slot00() override;

    static Holder12a77c0 Function12a77c0(Obj12a77c0&& a_source);
};
static_assert(sizeof(Obj12a77c0) == 0x4d0, "Obj12a77c0 size");
