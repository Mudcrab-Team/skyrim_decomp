// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj129ee90, Payload129ee90, Target129ee90, Function129ee90, target, Array129ee90, Text129ee90, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array129ee90
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text129ee90
{
public:
    Text129ee90() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload129ee90
{
public:
    Payload129ee90(Payload129ee90&& a_other);  // declared only; a callee
    ~Payload129ee90();  // declared only

    std::int64_t  unk00;   // 000
    Array129ee90 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text129ee90 first;    // 028
    Text129ee90 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload129ee90) == 0x450, "Payload129ee90 size");

// The stored callable; it takes its argument by value.
class Target129ee90
{
public:
    void operator()(Payload129ee90 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj129ee90
{
public:
    virtual void Function129ee90(Payload129ee90&& a_value);

    Target129ee90 target;  // 08
};
