// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12957a0, Payload12957a0, Target12957a0, Function12957a0, target, Array12957a0, Text12957a0, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array12957a0
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text12957a0
{
public:
    Text12957a0() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload12957a0
{
public:
    Payload12957a0(Payload12957a0&& a_other);  // declared only; a callee
    ~Payload12957a0();  // declared only

    std::int64_t  unk00;   // 000
    Array12957a0 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text12957a0 first;    // 028
    Text12957a0 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload12957a0) == 0x450, "Payload12957a0 size");

// The stored callable; it takes its argument by value.
class Target12957a0
{
public:
    void operator()(Payload12957a0 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj12957a0
{
public:
    virtual void Function12957a0(Payload12957a0&& a_value);

    Target12957a0 target;  // 08
};
