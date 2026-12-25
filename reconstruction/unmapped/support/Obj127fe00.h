// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127fe00, Base127fe00, Callable127fe00, Holder127fe00, Inner127fe00, Payload127fe00, Function127fe00, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array127fe00, Text127fe00, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder127fe00
{
public:
    using Release = void (*)(void*);

    Holder127fe00() :
        data(nullptr),
        release(nullptr)
    {}

    Holder127fe00(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder127fe00(Holder127fe00&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder127fe00() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder127fe00& operator=(Holder127fe00&& a_other) noexcept;  // declared only; a callee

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
class Inner127fe00
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder127fe00 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable127fe00
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable127fe00(Callable127fe00&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable127fe00& operator=(Callable127fe00&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner127fe00*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder127fe00 moved(static_cast<Holder127fe00&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder127fe00&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder127fe00 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable127fe00) == 0x70, "Callable127fe00 size");

class Array127fe00
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text127fe00
{
public:
    Text127fe00() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload127fe00
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload127fe00(Payload127fe00&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array127fe00 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text127fe00 first;    // 028
    Text127fe00 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload127fe00) == 0x450, "Payload127fe00 size");

class Base127fe00
{
public:
    Base127fe00(Base127fe00&&) = default;

    virtual void Slot00();

    Callable127fe00 callable;  // 008
    Payload127fe00 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base127fe00, payload) == 0x78, "Base127fe00::payload offset");
static_assert(offsetof(Base127fe00, flag) == 0x4c8, "Base127fe00::flag offset");

class Obj127fe00 : public Base127fe00
{
public:
    Obj127fe00(Obj127fe00&&) = default;

    void Slot00() override;

    Obj127fe00* Function127fe00();
};
static_assert(sizeof(Obj127fe00) == 0x4d0, "Obj127fe00 size");
