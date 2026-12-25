// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c8010, Base12c8010, Callable12c8010, Holder12c8010, Inner12c8010, Payload12c8010, Array12c8010, Text12c8010, Function12c8010, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12c8010
{
public:
    using Release = void (*)(void*);

    Holder12c8010() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12c8010(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12c8010(Holder12c8010&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12c8010()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner12c8010
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder12c8010 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable12c8010
{
public:
    Callable12c8010(const Callable12c8010& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner12c8010*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder12c8010())
    {}

    Holder12c8010 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12c8010) == 0x70, "Callable12c8010 size");

class Array12c8010
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12c8010
{
public:
    Text12c8010() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload12c8010
{
public:
    Payload12c8010() {}

    std::int64_t  unk00 = -1;   // 000
    Array12c8010 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text12c8010 first;         // 028
    Text12c8010 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload12c8010) == 0x450, "Payload12c8010 size");

class Base12c8010
{
public:
    Base12c8010(const Base12c8010& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable12c8010 callable;      // 008
    Payload12c8010 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base12c8010, payload) == 0x78, "Base12c8010::payload offset");
static_assert(offsetof(Base12c8010, flag) == 0x4c8, "Base12c8010::flag offset");

class Obj12c8010 : public Base12c8010
{
public:
    Obj12c8010(const Obj12c8010& a_other) :
        Base12c8010(a_other)
    {}

    void Slot00() override;

    Obj12c8010* Function12c8010() const;
};
static_assert(sizeof(Obj12c8010) == 0x4d0, "Obj12c8010 size");
