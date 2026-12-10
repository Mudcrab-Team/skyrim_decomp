// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133ad80, Base133ad80, Callable133ad80, Holder133ad80, Inner133ad80, Payload133ad80, Function133ad80, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array133ad80, Text133ad80, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release133ad80: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder133ad80
{
public:
    using Release = void (*)(void*);

    Holder133ad80() :
        data(nullptr),
        release(nullptr)
    {}

    Holder133ad80(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder133ad80(Holder133ad80&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder133ad80() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder133ad80& operator=(Holder133ad80&& a_other) noexcept;  // declared only; a callee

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
class Inner133ad80
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder133ad80 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable133ad80
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable133ad80(Callable133ad80&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable133ad80& operator=(Callable133ad80&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner133ad80*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder133ad80 moved(static_cast<Holder133ad80&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder133ad80&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder133ad80 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable133ad80) == 0x70, "Callable133ad80 size");

class Array133ad80
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text133ad80
{
public:
    Text133ad80() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload133ad80
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload133ad80(Payload133ad80&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array133ad80 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text133ad80 first;    // 028
    Text133ad80 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload133ad80) == 0x450, "Payload133ad80 size");

class Base133ad80
{
public:
    Base133ad80(Base133ad80&&) = default;

    virtual void Slot00();

    Callable133ad80 callable;  // 008
    Payload133ad80 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base133ad80, payload) == 0x78, "Base133ad80::payload offset");
static_assert(offsetof(Base133ad80, flag) == 0x4c8, "Base133ad80::flag offset");

void Release133ad80(void* a_object);  // declared only; frees the clone; returned with it

class Obj133ad80 : public Base133ad80
{
public:
    Obj133ad80(Obj133ad80&&) = default;

    void Slot00() override;

    Holder133ad80 Function133ad80();
};
static_assert(sizeof(Obj133ad80) == 0x4d0, "Obj133ad80 size");
