// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12d2d50, Base12d2d50, Callable12d2d50, Holder12d2d50, Inner12d2d50, Payload12d2d50, Array12d2d50, Text12d2d50, Function12d2d50, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release12d2d50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12d2d50
{
public:
    using Release = void (*)(void*);

    Holder12d2d50() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12d2d50(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12d2d50(Holder12d2d50&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12d2d50()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner12d2d50
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder12d2d50 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable12d2d50
{
public:
    Callable12d2d50(const Callable12d2d50& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner12d2d50*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder12d2d50())
    {}

    Holder12d2d50 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12d2d50) == 0x70, "Callable12d2d50 size");

class Array12d2d50
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12d2d50
{
public:
    Text12d2d50() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload12d2d50
{
public:
    Payload12d2d50() {}

    std::int64_t  unk00 = -1;   // 000
    Array12d2d50 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text12d2d50 first;         // 028
    Text12d2d50 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload12d2d50) == 0x450, "Payload12d2d50 size");

class Base12d2d50
{
public:
    Base12d2d50(const Base12d2d50& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable12d2d50 callable;      // 008
    Payload12d2d50 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base12d2d50, payload) == 0x78, "Base12d2d50::payload offset");
static_assert(offsetof(Base12d2d50, flag) == 0x4c8, "Base12d2d50::flag offset");

void Release12d2d50(void* a_object);  // declared only; frees the clone; returned with it

class Obj12d2d50 : public Base12d2d50
{
public:
    Obj12d2d50(const Obj12d2d50& a_other) :
        Base12d2d50(a_other)
    {}

    void Slot00() override;

    Holder12d2d50 Function12d2d50() const;

private:
    static Holder12d2d50 Clone(const Obj12d2d50& a_source);
};
static_assert(sizeof(Obj12d2d50) == 0x4d0, "Obj12d2d50 size");
