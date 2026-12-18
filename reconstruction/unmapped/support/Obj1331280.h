// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1331280, Base1331280, Callable1331280, Holder1331280, Inner1331280, Payload1331280, Function1331280, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array1331280, Text1331280, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release1331280: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder1331280
{
public:
    using Release = void (*)(void*);

    Holder1331280() :
        data(nullptr),
        release(nullptr)
    {}

    Holder1331280(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder1331280(Holder1331280&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder1331280() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder1331280& operator=(Holder1331280&& a_other) noexcept;  // declared only; a callee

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
class Inner1331280
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder1331280 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable1331280
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable1331280(Callable1331280&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable1331280& operator=(Callable1331280&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner1331280*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder1331280 moved(static_cast<Holder1331280&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder1331280&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder1331280 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable1331280) == 0x70, "Callable1331280 size");

class Array1331280
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text1331280
{
public:
    Text1331280() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload1331280
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload1331280(Payload1331280&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array1331280 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text1331280 first;    // 028
    Text1331280 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload1331280) == 0x450, "Payload1331280 size");

class Base1331280
{
public:
    Base1331280(Base1331280&&) = default;

    virtual void Slot00();

    Callable1331280 callable;  // 008
    Payload1331280 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base1331280, payload) == 0x78, "Base1331280::payload offset");
static_assert(offsetof(Base1331280, flag) == 0x4c8, "Base1331280::flag offset");

void Release1331280(void* a_object);  // declared only; frees the clone; returned with it

class Obj1331280 : public Base1331280
{
public:
    Obj1331280(Obj1331280&&) = default;

    void Slot00() override;

    static Holder1331280 Function1331280(Obj1331280&& a_source);
};
static_assert(sizeof(Obj1331280) == 0x4d0, "Obj1331280 size");
