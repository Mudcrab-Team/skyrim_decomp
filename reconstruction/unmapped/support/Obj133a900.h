// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133a900, Payload133a900, Target133a900, Function133a900, target, Array133a900, Text133a900, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array133a900
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text133a900
{
public:
    Text133a900() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload133a900
{
public:
    Payload133a900(Payload133a900&& a_other);  // declared only; a callee
    ~Payload133a900();  // declared only

    std::int64_t  unk00;   // 000
    Array133a900 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text133a900 first;    // 028
    Text133a900 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload133a900) == 0x450, "Payload133a900 size");

// The stored callable; it takes its argument by value.
class Target133a900
{
public:
    void operator()(Payload133a900 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj133a900
{
public:
    virtual void Function133a900(Payload133a900&& a_value);

    Target133a900 target;  // 08
};
