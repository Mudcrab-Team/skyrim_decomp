// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133ab10, Payload133ab10, Target133ab10, Function133ab10, target, Array133ab10, Text133ab10, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array133ab10
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text133ab10
{
public:
    Text133ab10() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload133ab10
{
public:
    Payload133ab10(Payload133ab10&& a_other);  // declared only; a callee
    ~Payload133ab10();  // declared only

    std::int64_t  unk00;   // 000
    Array133ab10 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text133ab10 first;    // 028
    Text133ab10 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload133ab10) == 0x450, "Payload133ab10 size");

// The stored callable; it takes its argument by value.
class Target133ab10
{
public:
    void operator()(Payload133ab10 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj133ab10
{
public:
    virtual void Function133ab10(Payload133ab10&& a_value);

    Target133ab10 target;  // 08
};
