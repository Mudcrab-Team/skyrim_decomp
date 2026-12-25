// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129a9c0, Base129a9c0, Callable129a9c0, Holder129a9c0, Inner129a9c0, Payload129a9c0, Array129a9c0, Text129a9c0, Function129a9c0, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release129a9c0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder129a9c0
{
public:
    using Release = void (*)(void*);

    Holder129a9c0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder129a9c0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder129a9c0(Holder129a9c0&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129a9c0()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner129a9c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder129a9c0 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable129a9c0
{
public:
    Callable129a9c0(const Callable129a9c0& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner129a9c0*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder129a9c0())
    {}

    Holder129a9c0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable129a9c0) == 0x70, "Callable129a9c0 size");

class Array129a9c0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text129a9c0
{
public:
    Text129a9c0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload129a9c0
{
public:
    Payload129a9c0() {}

    std::int64_t  unk00 = -1;   // 000
    Array129a9c0 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text129a9c0 first;         // 028
    Text129a9c0 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload129a9c0) == 0x450, "Payload129a9c0 size");

class Base129a9c0
{
public:
    Base129a9c0(const Base129a9c0& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable129a9c0 callable;      // 008
    Payload129a9c0 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base129a9c0, payload) == 0x78, "Base129a9c0::payload offset");
static_assert(offsetof(Base129a9c0, flag) == 0x4c8, "Base129a9c0::flag offset");

void Release129a9c0(void* a_object);  // declared only; frees the clone; returned with it

class Obj129a9c0 : public Base129a9c0
{
public:
    Obj129a9c0(const Obj129a9c0& a_other) :
        Base129a9c0(a_other)
    {}

    void Slot00() override;

    Holder129a9c0 Function129a9c0() const;

private:
    static Holder129a9c0 Clone(const Obj129a9c0& a_source);
};
static_assert(sizeof(Obj129a9c0) == 0x4d0, "Obj129a9c0 size");
