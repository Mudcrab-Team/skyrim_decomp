// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13393b0, Base13393b0, Callable13393b0, Holder13393b0, Inner13393b0, Payload13393b0, Array13393b0, Text13393b0, Function13393b0, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Clone, Release13393b0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder13393b0
{
public:
    using Release = void (*)(void*);

    Holder13393b0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder13393b0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder13393b0(Holder13393b0&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13393b0()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner13393b0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder13393b0 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable13393b0
{
public:
    Callable13393b0(const Callable13393b0& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner13393b0*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder13393b0())
    {}

    Holder13393b0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable13393b0) == 0x70, "Callable13393b0 size");

class Array13393b0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text13393b0
{
public:
    Text13393b0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload13393b0
{
public:
    Payload13393b0() {}

    std::int64_t  unk00 = -1;   // 000
    Array13393b0 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text13393b0 first;         // 028
    Text13393b0 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload13393b0) == 0x450, "Payload13393b0 size");

class Base13393b0
{
public:
    Base13393b0(const Base13393b0& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable13393b0 callable;      // 008
    Payload13393b0 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base13393b0, payload) == 0x78, "Base13393b0::payload offset");
static_assert(offsetof(Base13393b0, flag) == 0x4c8, "Base13393b0::flag offset");

void Release13393b0(void* a_object);  // declared only; frees the clone; returned with it

class Obj13393b0 : public Base13393b0
{
public:
    Obj13393b0(const Obj13393b0& a_other) :
        Base13393b0(a_other)
    {}

    void Slot00() override;

    Holder13393b0 Function13393b0() const;

private:
    static Holder13393b0 Clone(const Obj13393b0& a_source);
};
static_assert(sizeof(Obj13393b0) == 0x4d0, "Obj13393b0 size");
