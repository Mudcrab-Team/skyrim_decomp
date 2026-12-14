// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj127e350, Base127e350, Callable127e350, Holder127e350, Inner127e350, Payload127e350, Array127e350, Text127e350, Function127e350, CopyInto, Slot00, Slot01, data, release, size, length, text, holder, buffer, callable, payload, flag, unk000, unk00, items, unk18, unk20, first, second, unk448, Release127e350: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder127e350
{
public:
    using Release = void (*)(void*);

    Holder127e350() :
        data(nullptr),
        release(nullptr)
    {}

    Holder127e350(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder127e350(Holder127e350&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder127e350()
    {
        if (release)
            release(data);
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps; it can copy itself into a buffer.
class Inner127e350
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual Holder127e350 CopyInto(void* a_buffer, std::size_t a_size) const;  // slot 2
};

// A callable that keeps its target in its buffer when it fits.
class Callable127e350
{
public:
    Callable127e350(const Callable127e350& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner127e350*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder127e350())
    {}

    Holder127e350 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable127e350) == 0x70, "Callable127e350 size");

class Array127e350
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text127e350
{
public:
    Text127e350() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload127e350
{
public:
    Payload127e350() {}

    std::int64_t  unk00 = -1;   // 000
    Array127e350 items;        // 008
    std::uint64_t unk18 = 0;    // 018
    std::int64_t  unk20 = -1;   // 020
    Text127e350 first;         // 028
    Text127e350 second;        // 238
    std::uint64_t unk448 = 0;   // 448
};
static_assert(sizeof(Payload127e350) == 0x450, "Payload127e350 size");

class Base127e350
{
public:
    Base127e350(const Base127e350& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk448 = a_other.payload.unk448;
    }

    virtual void Slot00();

    Callable127e350 callable;      // 008
    Payload127e350 payload;        // 078
    bool flag = false;     // 4C8
};
static_assert(offsetof(Base127e350, payload) == 0x78, "Base127e350::payload offset");
static_assert(offsetof(Base127e350, flag) == 0x4c8, "Base127e350::flag offset");

void Release127e350(void* a_object);  // declared only; frees the clone; returned with it

class Obj127e350 : public Base127e350
{
public:
    Obj127e350(const Obj127e350& a_other) :
        Base127e350(a_other)
    {}

    void Slot00() override;

    static Holder127e350 Function127e350(const Obj127e350& a_source);
};
static_assert(sizeof(Obj127e350) == 0x4d0, "Obj127e350 size");
