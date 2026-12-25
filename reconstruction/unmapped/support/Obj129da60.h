// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129da60, Base129da60, Callable129da60, Holder129da60, Inner129da60, Payload129da60, Array129da60, Text129da60, Function129da60, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder129da60
{
public:
    using Release = void (*)(void*);

    Holder129da60() :
        data(nullptr),
        release(nullptr)
    {}

    Holder129da60(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder129da60(Holder129da60&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129da60()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner129da60
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder129da60 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable129da60
{
public:
    Callable129da60(const Callable129da60& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner129da60*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder129da60())
    {}

    Holder129da60 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable129da60) == 0x70, "Callable129da60 size");

class Array129da60
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text129da60
{
public:
    Text129da60() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload129da60
{
public:
    Payload129da60() {}

    std::int64_t  unk00 = -1;   // 000
    Array129da60 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text129da60 first;         // 028
    Text129da60 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload129da60) == 0x450, "Payload129da60 size");

class Base129da60
{
public:
    Base129da60(const Base129da60& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable129da60 callable;      // 008
    Payload129da60 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base129da60, payload) == 0x78, "Base129da60::payload offset");
static_assert(offsetof(Base129da60, flag) == 0x4c8, "Base129da60::flag offset");

class Obj129da60 : public Base129da60
{
public:
    Obj129da60(const Obj129da60& a_other) :
        Base129da60(a_other)
    {}

    void Slot00() override;

    Obj129da60* Function129da60() const;
};
static_assert(sizeof(Obj129da60) == 0x4d0, "Obj129da60 size");
