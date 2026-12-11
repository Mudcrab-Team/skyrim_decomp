// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129d240, Base129d240, Callable129d240, Holder129d240, Inner129d240, Payload129d240, Array129d240, Text129d240, Function129d240, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Release129d240: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder129d240
{
public:
    using Release = void (*)(void*);

    Holder129d240() :
        data(nullptr),
        release(nullptr)
    {}

    Holder129d240(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder129d240(Holder129d240&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129d240()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner129d240
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder129d240 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable129d240
{
public:
    Callable129d240(const Callable129d240& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner129d240*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder129d240())
    {}

    Holder129d240 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable129d240) == 0x70, "Callable129d240 size");

class Array129d240
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text129d240
{
public:
    Text129d240() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload129d240
{
public:
    Payload129d240() {}

    std::int64_t  unk00 = -1;   // 000
    Array129d240 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text129d240 first;         // 028
    Text129d240 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload129d240) == 0x450, "Payload129d240 size");

class Base129d240
{
public:
    Base129d240(const Base129d240& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable129d240 callable;      // 008
    Payload129d240 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base129d240, payload) == 0x78, "Base129d240::payload offset");
static_assert(offsetof(Base129d240, flag) == 0x4c8, "Base129d240::flag offset");

void Release129d240(void* a_object);  // declared only; frees the clone; returned with it

class Obj129d240 : public Base129d240
{
public:
    Obj129d240(const Obj129d240& a_other) :
        Base129d240(a_other)
    {}

    void Slot00() override;

    static Holder129d240 Function129d240(const Obj129d240& a_source);
};
static_assert(sizeof(Obj129d240) == 0x4d0, "Obj129d240 size");
