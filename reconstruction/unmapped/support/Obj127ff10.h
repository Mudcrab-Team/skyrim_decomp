// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127ff10, Base127ff10, Callable127ff10, Holder127ff10, Inner127ff10, Payload127ff10, Array127ff10, Text127ff10, Function127ff10, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder127ff10
{
public:
    using Release = void (*)(void*);

    Holder127ff10() :
        data(nullptr),
        release(nullptr)
    {}

    Holder127ff10(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder127ff10(Holder127ff10&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder127ff10()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner127ff10
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder127ff10 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable127ff10
{
public:
    Callable127ff10(const Callable127ff10& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner127ff10*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder127ff10())
    {}

    Holder127ff10 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable127ff10) == 0x70, "Callable127ff10 size");

class Array127ff10
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text127ff10
{
public:
    Text127ff10() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload127ff10
{
public:
    Payload127ff10() {}

    std::int64_t  unk00 = -1;   // 000
    Array127ff10 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text127ff10 first;         // 028
    Text127ff10 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload127ff10) == 0x450, "Payload127ff10 size");

class Base127ff10
{
public:
    Base127ff10(const Base127ff10& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable127ff10 callable;      // 008
    Payload127ff10 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base127ff10, payload) == 0x78, "Base127ff10::payload offset");
static_assert(offsetof(Base127ff10, flag) == 0x4c8, "Base127ff10::flag offset");

class Obj127ff10 : public Base127ff10
{
public:
    Obj127ff10(const Obj127ff10& a_other) :
        Base127ff10(a_other)
    {}

    void Slot00() override;

    Obj127ff10* Function127ff10() const;
};
static_assert(sizeof(Obj127ff10) == 0x4d0, "Obj127ff10 size");
