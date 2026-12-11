// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12a2d30, Payload12a2d30, Target12a2d30, Function12a2d30, target, Array12a2d30, Text12a2d30, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array12a2d30
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12a2d30
{
public:
    Text12a2d30() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload12a2d30
{
public:
    Payload12a2d30(Payload12a2d30&& a_other);  // declared only; a callee
    ~Payload12a2d30();  // declared only

    std::int64_t  unk00;   // 000
    Array12a2d30 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text12a2d30 first;    // 028
    Text12a2d30 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload12a2d30) == 0x450, "Payload12a2d30 size");

// The stored callable; it takes its argument by value.
class Target12a2d30
{
public:
    void operator()(Payload12a2d30 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj12a2d30
{
public:
    virtual void Function12a2d30(Payload12a2d30&& a_value);

    Target12a2d30 target;  // 08
};
