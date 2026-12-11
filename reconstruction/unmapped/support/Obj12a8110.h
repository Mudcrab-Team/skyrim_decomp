// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12a8110, Base12a8110, Callable12a8110, Holder12a8110, Inner12a8110, Payload12a8110, Array12a8110, Text12a8110, Function12a8110, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Release12a8110: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12a8110
{
public:
    using Release = void (*)(void*);

    Holder12a8110() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12a8110(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12a8110(Holder12a8110&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12a8110()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner12a8110
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder12a8110 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable12a8110
{
public:
    Callable12a8110(const Callable12a8110& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner12a8110*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder12a8110())
    {}

    Holder12a8110 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12a8110) == 0x70, "Callable12a8110 size");

class Array12a8110
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12a8110
{
public:
    Text12a8110() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload12a8110
{
public:
    Payload12a8110() {}

    std::int64_t  unk00 = -1;   // 000
    Array12a8110 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text12a8110 first;         // 028
    Text12a8110 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload12a8110) == 0x450, "Payload12a8110 size");

class Base12a8110
{
public:
    Base12a8110(const Base12a8110& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable12a8110 callable;      // 008
    Payload12a8110 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base12a8110, payload) == 0x78, "Base12a8110::payload offset");
static_assert(offsetof(Base12a8110, flag) == 0x4c8, "Base12a8110::flag offset");

void Release12a8110(void* a_object);  // declared only; frees the clone; returned with it

class Obj12a8110 : public Base12a8110
{
public:
    Obj12a8110(const Obj12a8110& a_other) :
        Base12a8110(a_other)
    {}

    void Slot00() override;

    static Holder12a8110 Function12a8110(const Obj12a8110& a_source);
};
static_assert(sizeof(Obj12a8110) == 0x4d0, "Obj12a8110 size");
