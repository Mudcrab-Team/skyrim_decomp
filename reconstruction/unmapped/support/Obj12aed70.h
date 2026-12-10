// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12aed70, Base12aed70, Callable12aed70, Holder12aed70, Inner12aed70, Payload12aed70, Array12aed70, Text12aed70, Function12aed70, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release12aed70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12aed70
{
public:
    using Release = void (*)(void*);

    Holder12aed70() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12aed70(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12aed70(Holder12aed70&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12aed70()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner12aed70
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder12aed70 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable12aed70
{
public:
    Callable12aed70(const Callable12aed70& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner12aed70*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder12aed70())
    {}

    Holder12aed70 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12aed70) == 0x70, "Callable12aed70 size");

class Array12aed70
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12aed70
{
public:
    Text12aed70() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload12aed70
{
public:
    Payload12aed70() {}

    std::int64_t  unk00 = -1;   // 000
    Array12aed70 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text12aed70 first;         // 028
    Text12aed70 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload12aed70) == 0x450, "Payload12aed70 size");

class Base12aed70
{
public:
    Base12aed70(const Base12aed70& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable12aed70 callable;      // 008
    Payload12aed70 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base12aed70, payload) == 0x78, "Base12aed70::payload offset");
static_assert(offsetof(Base12aed70, flag) == 0x4c8, "Base12aed70::flag offset");

void Release12aed70(void* a_object);  // declared only; frees the clone; returned with it

class Obj12aed70 : public Base12aed70
{
public:
    Obj12aed70(const Obj12aed70& a_other) :
        Base12aed70(a_other)
    {}

    void Slot00() override;

    Holder12aed70 Function12aed70() const;

private:
    static Holder12aed70 Clone(const Obj12aed70& a_source);
};
static_assert(sizeof(Obj12aed70) == 0x4d0, "Obj12aed70 size");
