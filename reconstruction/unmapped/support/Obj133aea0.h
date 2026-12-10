// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133aea0, Base133aea0, Callable133aea0, Holder133aea0, Inner133aea0, Payload133aea0, Function133aea0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array133aea0, Text133aea0, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release133aea0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder133aea0
{
public:
    using Release = void (*)(void*);

    Holder133aea0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder133aea0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder133aea0(Holder133aea0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder133aea0() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder133aea0& operator=(Holder133aea0&& a_other) noexcept;  // declared only; a callee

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
class Inner133aea0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder133aea0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable133aea0
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable133aea0(Callable133aea0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable133aea0& operator=(Callable133aea0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner133aea0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder133aea0 moved(static_cast<Holder133aea0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder133aea0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder133aea0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable133aea0) == 0x70, "Callable133aea0 size");

class Array133aea0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text133aea0
{
public:
    Text133aea0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload133aea0
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload133aea0(Payload133aea0&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array133aea0 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text133aea0 first;    // 028
    Text133aea0 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload133aea0) == 0x450, "Payload133aea0 size");

class Base133aea0
{
public:
    Base133aea0(Base133aea0&&) = default;

    virtual void Slot00();

    Callable133aea0 callable;  // 008
    Payload133aea0 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base133aea0, payload) == 0x78, "Base133aea0::payload offset");
static_assert(offsetof(Base133aea0, flag) == 0x4c8, "Base133aea0::flag offset");

void Release133aea0(void* a_object);  // declared only; frees the clone; returned with it

class Obj133aea0 : public Base133aea0
{
public:
    Obj133aea0(Obj133aea0&&) = default;

    void Slot00() override;

    Holder133aea0 Function133aea0();
};
static_assert(sizeof(Obj133aea0) == 0x4d0, "Obj133aea0 size");
