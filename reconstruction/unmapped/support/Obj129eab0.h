// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129eab0, Base129eab0, Callable129eab0, Holder129eab0, Inner129eab0, Payload129eab0, Array129eab0, Text129eab0, Function129eab0, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release129eab0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder129eab0
{
public:
    using Release = void (*)(void*);

    Holder129eab0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder129eab0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder129eab0(Holder129eab0&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129eab0()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner129eab0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder129eab0 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable129eab0
{
public:
    Callable129eab0(const Callable129eab0& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner129eab0*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder129eab0())
    {}

    Holder129eab0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable129eab0) == 0x70, "Callable129eab0 size");

class Array129eab0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text129eab0
{
public:
    Text129eab0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload129eab0
{
public:
    Payload129eab0() {}

    std::int64_t  unk00 = -1;   // 000
    Array129eab0 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text129eab0 first;         // 028
    Text129eab0 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload129eab0) == 0x450, "Payload129eab0 size");

class Base129eab0
{
public:
    Base129eab0(const Base129eab0& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable129eab0 callable;      // 008
    Payload129eab0 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base129eab0, payload) == 0x78, "Base129eab0::payload offset");
static_assert(offsetof(Base129eab0, flag) == 0x4c8, "Base129eab0::flag offset");

void Release129eab0(void* a_object);  // declared only; frees the clone; returned with it

class Obj129eab0 : public Base129eab0
{
public:
    Obj129eab0(const Obj129eab0& a_other) :
        Base129eab0(a_other)
    {}

    void Slot00() override;

    Holder129eab0 Function129eab0() const;

private:
    static Holder129eab0 Clone(const Obj129eab0& a_source);
};
static_assert(sizeof(Obj129eab0) == 0x4d0, "Obj129eab0 size");
