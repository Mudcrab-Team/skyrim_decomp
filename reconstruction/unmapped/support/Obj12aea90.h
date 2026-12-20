// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12aea90, Base12aea90, Callable12aea90, Holder12aea90, Inner12aea90, Payload12aea90, Array12aea90, Text12aea90, Function12aea90, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release12aea90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12aea90
{
public:
    using Release = void (*)(void*);

    Holder12aea90() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12aea90(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12aea90(Holder12aea90&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12aea90()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner12aea90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder12aea90 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable12aea90
{
public:
    Callable12aea90(const Callable12aea90& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner12aea90*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder12aea90())
    {}

    Holder12aea90 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12aea90) == 0x70, "Callable12aea90 size");

class Array12aea90
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12aea90
{
public:
    Text12aea90() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload12aea90
{
public:
    Payload12aea90() {}

    std::int64_t  unk00 = -1;   // 000
    Array12aea90 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text12aea90 first;         // 028
    Text12aea90 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload12aea90) == 0x450, "Payload12aea90 size");

class Base12aea90
{
public:
    Base12aea90(const Base12aea90& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable12aea90 callable;      // 008
    Payload12aea90 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base12aea90, payload) == 0x78, "Base12aea90::payload offset");
static_assert(offsetof(Base12aea90, flag) == 0x4c8, "Base12aea90::flag offset");

void Release12aea90(void* a_object);  // declared only; frees the clone; returned with it

class Obj12aea90 : public Base12aea90
{
public:
    Obj12aea90(const Obj12aea90& a_other) :
        Base12aea90(a_other)
    {}

    void Slot00() override;

    Holder12aea90 Function12aea90() const;

private:
    static Holder12aea90 Clone(const Obj12aea90& a_source);
};
static_assert(sizeof(Obj12aea90) == 0x4d0, "Obj12aea90 size");
