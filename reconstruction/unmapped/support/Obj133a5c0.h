// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133a5c0, Payload133a5c0, Target133a5c0, Function133a5c0, target, Array133a5c0, Text133a5c0, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array133a5c0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text133a5c0
{
public:
    Text133a5c0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload133a5c0
{
public:
    Payload133a5c0(Payload133a5c0&& a_other);  // declared only; a callee
    ~Payload133a5c0();  // declared only

    std::int64_t  unk00;   // 000
    Array133a5c0 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text133a5c0 first;    // 028
    Text133a5c0 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload133a5c0) == 0x450, "Payload133a5c0 size");

// The stored callable; it takes its argument by value.
class Target133a5c0
{
public:
    void operator()(Payload133a5c0 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj133a5c0
{
public:
    virtual void Function133a5c0(Payload133a5c0&& a_value);

    Target133a5c0 target;  // 08
};
