// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1331110, Base1331110, Callable1331110, Holder1331110, Inner1331110, Payload1331110, Array1331110, Text1331110, Function1331110, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Release1331110: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder1331110
{
public:
    using Release = void (*)(void*);

    Holder1331110() :
        data(nullptr),
        release(nullptr)
    {}

    Holder1331110(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder1331110(Holder1331110&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1331110()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner1331110
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder1331110 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable1331110
{
public:
    Callable1331110(const Callable1331110& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner1331110*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder1331110())
    {}

    Holder1331110 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable1331110) == 0x70, "Callable1331110 size");

class Array1331110
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text1331110
{
public:
    Text1331110() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload1331110
{
public:
    Payload1331110() {}

    std::int64_t  unk00 = -1;   // 000
    Array1331110 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text1331110 first;         // 028
    Text1331110 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload1331110) == 0x450, "Payload1331110 size");

class Base1331110
{
public:
    Base1331110(const Base1331110& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable1331110 callable;      // 008
    Payload1331110 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base1331110, payload) == 0x78, "Base1331110::payload offset");
static_assert(offsetof(Base1331110, flag) == 0x4c8, "Base1331110::flag offset");

void Release1331110(void* a_object);  // declared only; frees the clone; returned with it

class Obj1331110 : public Base1331110
{
public:
    Obj1331110(const Obj1331110& a_other) :
        Base1331110(a_other)
    {}

    void Slot00() override;

    static Holder1331110 Function1331110(const Obj1331110& a_source);
};
static_assert(sizeof(Obj1331110) == 0x4d0, "Obj1331110 size");
