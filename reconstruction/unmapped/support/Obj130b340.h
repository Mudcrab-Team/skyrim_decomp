// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130b340, Base130b340, Callable130b340, Holder130b340, Inner130b340, Payload130b340, Array130b340, Text130b340, Function130b340, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Release130b340: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder130b340
{
public:
    using Release = void (*)(void*);

    Holder130b340() :
        data(nullptr),
        release(nullptr)
    {}

    Holder130b340(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder130b340(Holder130b340&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130b340()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner130b340
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder130b340 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable130b340
{
public:
    Callable130b340(const Callable130b340& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner130b340*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder130b340())
    {}

    Holder130b340 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable130b340) == 0x70, "Callable130b340 size");

class Array130b340
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text130b340
{
public:
    Text130b340() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload130b340
{
public:
    Payload130b340() {}

    std::int64_t  unk00 = -1;   // 000
    Array130b340 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text130b340 first;         // 028
    Text130b340 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload130b340) == 0x450, "Payload130b340 size");

class Base130b340
{
public:
    Base130b340(const Base130b340& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable130b340 callable;      // 008
    Payload130b340 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base130b340, payload) == 0x78, "Base130b340::payload offset");
static_assert(offsetof(Base130b340, flag) == 0x4c8, "Base130b340::flag offset");

void Release130b340(void* a_object);  // declared only; frees the clone; returned with it

class Obj130b340 : public Base130b340
{
public:
    Obj130b340(const Obj130b340& a_other) :
        Base130b340(a_other)
    {}

    void Slot00() override;

    static Holder130b340 Function130b340(const Obj130b340& a_source);
};
static_assert(sizeof(Obj130b340) == 0x4d0, "Obj130b340 size");
