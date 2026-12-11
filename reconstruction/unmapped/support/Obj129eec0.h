// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129eec0, Payload129eec0, Target129eec0, Function129eec0, target, Array129eec0, Text129eec0, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array129eec0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text129eec0
{
public:
    Text129eec0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload129eec0
{
public:
    Payload129eec0(Payload129eec0&& a_other);  // declared only; a callee
    ~Payload129eec0();  // declared only

    std::int64_t  unk00;   // 000
    Array129eec0 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text129eec0 first;    // 028
    Text129eec0 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload129eec0) == 0x450, "Payload129eec0 size");

// The stored callable; it takes its argument by value.
class Target129eec0
{
public:
    void operator()(Payload129eec0 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj129eec0
{
public:
    virtual void Function129eec0(Payload129eec0&& a_value);

    Target129eec0 target;  // 08
};
