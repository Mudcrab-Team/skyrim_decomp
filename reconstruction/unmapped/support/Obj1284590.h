// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1284590, Base1284590, Callable1284590, Holder1284590, Inner1284590, Payload1284590, Function1284590, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array1284590, Text1284590, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release1284590: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder1284590
{
public:
    using Release = void (*)(void*);

    Holder1284590() :
        data(nullptr),
        release(nullptr)
    {}

    Holder1284590(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder1284590(Holder1284590&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder1284590() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder1284590& operator=(Holder1284590&& a_other) noexcept;  // declared only; a callee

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
class Inner1284590
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder1284590 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable1284590
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable1284590(Callable1284590&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable1284590& operator=(Callable1284590&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner1284590*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder1284590 moved(static_cast<Holder1284590&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder1284590&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder1284590 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable1284590) == 0x70, "Callable1284590 size");

class Array1284590
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text1284590
{
public:
    Text1284590() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload1284590
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload1284590(Payload1284590&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array1284590 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text1284590 first;    // 028
    Text1284590 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload1284590) == 0x450, "Payload1284590 size");

class Base1284590
{
public:
    Base1284590(Base1284590&&) = default;

    virtual void Slot00();

    Callable1284590 callable;  // 008
    Payload1284590 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base1284590, payload) == 0x78, "Base1284590::payload offset");
static_assert(offsetof(Base1284590, flag) == 0x4c8, "Base1284590::flag offset");

void Release1284590(void* a_object);  // declared only; frees the clone; returned with it

class Obj1284590 : public Base1284590
{
public:
    Obj1284590(Obj1284590&&) = default;

    void Slot00() override;

    Holder1284590 Function1284590();
};
static_assert(sizeof(Obj1284590) == 0x4d0, "Obj1284590 size");
