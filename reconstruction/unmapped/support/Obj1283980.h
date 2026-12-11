// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1283980, Base1283980, Callable1283980, Holder1283980, Inner1283980, Payload1283980, Array1283980, Text1283980, Function1283980, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release1283980: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder1283980
{
public:
    using Release = void (*)(void*);

    Holder1283980() :
        data(nullptr),
        release(nullptr)
    {}

    Holder1283980(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder1283980(Holder1283980&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1283980()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner1283980
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder1283980 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable1283980
{
public:
    Callable1283980(const Callable1283980& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner1283980*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder1283980())
    {}

    Holder1283980 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable1283980) == 0x70, "Callable1283980 size");

class Array1283980
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text1283980
{
public:
    Text1283980() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload1283980
{
public:
    Payload1283980() {}

    std::int64_t  unk00 = -1;   // 000
    Array1283980 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text1283980 first;         // 028
    Text1283980 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload1283980) == 0x450, "Payload1283980 size");

class Base1283980
{
public:
    Base1283980(const Base1283980& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable1283980 callable;      // 008
    Payload1283980 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base1283980, payload) == 0x78, "Base1283980::payload offset");
static_assert(offsetof(Base1283980, flag) == 0x4c8, "Base1283980::flag offset");

void Release1283980(void* a_object);  // declared only; frees the clone; returned with it

class Obj1283980 : public Base1283980
{
public:
    Obj1283980(const Obj1283980& a_other) :
        Base1283980(a_other)
    {}

    void Slot00() override;

    Holder1283980 Function1283980() const;

private:
    static Holder1283980 Clone(const Obj1283980& a_source);
};
static_assert(sizeof(Obj1283980) == 0x4d0, "Obj1283980 size");
