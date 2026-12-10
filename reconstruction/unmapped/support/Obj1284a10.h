// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1284a10, Base1284a10, Callable1284a10, Holder1284a10, Inner1284a10, Payload1284a10, Function1284a10, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array1284a10, Text1284a10, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release1284a10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder1284a10
{
public:
    using Release = void (*)(void*);

    Holder1284a10() :
        data(nullptr),
        release(nullptr)
    {}

    Holder1284a10(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder1284a10(Holder1284a10&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder1284a10() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder1284a10& operator=(Holder1284a10&& a_other) noexcept;  // declared only; a callee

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
class Inner1284a10
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder1284a10 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable1284a10
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable1284a10(Callable1284a10&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable1284a10& operator=(Callable1284a10&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner1284a10*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder1284a10 moved(static_cast<Holder1284a10&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder1284a10&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder1284a10 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable1284a10) == 0x70, "Callable1284a10 size");

class Array1284a10
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text1284a10
{
public:
    Text1284a10() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload1284a10
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload1284a10(Payload1284a10&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array1284a10 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text1284a10 first;    // 028
    Text1284a10 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload1284a10) == 0x450, "Payload1284a10 size");

class Base1284a10
{
public:
    Base1284a10(Base1284a10&&) = default;

    virtual void Slot00();

    Callable1284a10 callable;  // 008
    Payload1284a10 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base1284a10, payload) == 0x78, "Base1284a10::payload offset");
static_assert(offsetof(Base1284a10, flag) == 0x4c8, "Base1284a10::flag offset");

void Release1284a10(void* a_object);  // declared only; frees the clone; returned with it

class Obj1284a10 : public Base1284a10
{
public:
    Obj1284a10(Obj1284a10&&) = default;

    void Slot00() override;

    Holder1284a10 Function1284a10();
};
static_assert(sizeof(Obj1284a10) == 0x4d0, "Obj1284a10 size");
