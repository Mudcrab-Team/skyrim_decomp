// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1338f60, Base1338f60, Callable1338f60, Holder1338f60, Inner1338f60, Payload1338f60, Array1338f60, Text1338f60, Function1338f60, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release1338f60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder1338f60
{
public:
    using Release = void (*)(void*);

    Holder1338f60() :
        data(nullptr),
        release(nullptr)
    {}

    Holder1338f60(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder1338f60(Holder1338f60&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1338f60()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner1338f60
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder1338f60 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable1338f60
{
public:
    Callable1338f60(const Callable1338f60& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner1338f60*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder1338f60())
    {}

    Holder1338f60 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable1338f60) == 0x70, "Callable1338f60 size");

class Array1338f60
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text1338f60
{
public:
    Text1338f60() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload1338f60
{
public:
    Payload1338f60() {}

    std::int64_t  unk00 = -1;   // 000
    Array1338f60 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text1338f60 first;         // 028
    Text1338f60 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload1338f60) == 0x450, "Payload1338f60 size");

class Base1338f60
{
public:
    Base1338f60(const Base1338f60& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable1338f60 callable;      // 008
    Payload1338f60 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base1338f60, payload) == 0x78, "Base1338f60::payload offset");
static_assert(offsetof(Base1338f60, flag) == 0x4c8, "Base1338f60::flag offset");

void Release1338f60(void* a_object);  // declared only; frees the clone; returned with it

class Obj1338f60 : public Base1338f60
{
public:
    Obj1338f60(const Obj1338f60& a_other) :
        Base1338f60(a_other)
    {}

    void Slot00() override;

    Holder1338f60 Function1338f60() const;

private:
    static Holder1338f60 Clone(const Obj1338f60& a_source);
};
static_assert(sizeof(Obj1338f60) == 0x4d0, "Obj1338f60 size");
