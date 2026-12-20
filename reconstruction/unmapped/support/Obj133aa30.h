// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133aa30, Payload133aa30, Target133aa30, Function133aa30, target, Array133aa30, Text133aa30, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array133aa30
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text133aa30
{
public:
    Text133aa30() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload133aa30
{
public:
    Payload133aa30(Payload133aa30&& a_other);  // declared only; a callee
    ~Payload133aa30();  // declared only

    std::int64_t  unk00;   // 000
    Array133aa30 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text133aa30 first;    // 028
    Text133aa30 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload133aa30) == 0x450, "Payload133aa30 size");

// The stored callable; it takes its argument by value.
class Target133aa30
{
public:
    void operator()(Payload133aa30 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj133aa30
{
public:
    virtual void Function133aa30(Payload133aa30&& a_value);

    Target133aa30 target;  // 08
};
