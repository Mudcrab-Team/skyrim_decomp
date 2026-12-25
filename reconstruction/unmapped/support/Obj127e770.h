// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127e770, Base127e770, Callable127e770, Holder127e770, Inner127e770, Payload127e770, Function127e770, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, holder, buffer, callable, payload, flag, Array127e770, Text127e770, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448, Release127e770: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder127e770
{
public:
    using Release = void (*)(void*);

    Holder127e770() :
        data(nullptr),
        release(nullptr)
    {}

    Holder127e770(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder127e770(Holder127e770&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder127e770() { Reset(); }

    // noexcept: declared as on the matched holder assignment 0x1282540 (unmapped/support/Obj1282540.h).
    Holder127e770& operator=(Holder127e770&& a_other) noexcept;  // declared only; a callee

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
class Inner127e770
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder127e770 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable127e770
{
public:
    // noexcept: the target's exception data has no unwind state for the holder while this runs.
    Callable127e770(Callable127e770&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment.
    Callable127e770& operator=(Callable127e770&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner127e770*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder127e770 moved(static_cast<Holder127e770&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder127e770&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder127e770 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable127e770) == 0x70, "Callable127e770 size");

class Array127e770
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text127e770
{
public:
    Text127e770() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload127e770
{
public:
    // noexcept: the target's exception data has no unwind state for the moved callable while this runs.
    Payload127e770(Payload127e770&& a_other) noexcept;  // declared only; a callee

    std::int64_t  unk00;   // 000
    Array127e770 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text127e770 first;    // 028
    Text127e770 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload127e770) == 0x450, "Payload127e770 size");

class Base127e770
{
public:
    Base127e770(Base127e770&&) = default;

    virtual void Slot00();

    Callable127e770 callable;  // 008
    Payload127e770 payload;    // 078
    bool flag;             // 4C8
};

static_assert(offsetof(Base127e770, payload) == 0x78, "Base127e770::payload offset");
static_assert(offsetof(Base127e770, flag) == 0x4c8, "Base127e770::flag offset");

void Release127e770(void* a_object);  // declared only; frees the clone; returned with it

class Obj127e770 : public Base127e770
{
public:
    Obj127e770(Obj127e770&&) = default;

    void Slot00() override;

    static Holder127e770 Function127e770(Obj127e770&& a_source);
};
static_assert(sizeof(Obj127e770) == 0x4d0, "Obj127e770 size");
