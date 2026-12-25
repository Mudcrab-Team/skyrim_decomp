// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1284260, Payload1284260, Target1284260, Function1284260, target, Array1284260, Text1284260, size, length, text, unk000, unk00, items, unk18, unk20, first, second, unk448: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <utility>

class Array1284260
{
public:
    void*         data = nullptr;  // 00
    std::uint64_t size = 0;        // 08
};

// Text held in a fixed buffer; it starts empty.
class Text1284260
{
public:
    Text1284260() :
        length(0)
    {
        text[0] = '\0';
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};

class Payload1284260
{
public:
    Payload1284260(Payload1284260&& a_other);  // declared only; a callee
    ~Payload1284260();  // declared only

    std::int64_t  unk00;   // 000
    Array1284260 items;   // 008
    std::uint64_t unk18;   // 018
    std::int64_t  unk20;   // 020
    Text1284260 first;    // 028
    Text1284260 second;   // 238
    std::uint64_t unk448;  // 448
};
static_assert(sizeof(Payload1284260) == 0x450, "Payload1284260 size");

// The stored callable; it takes its argument by value.
class Target1284260
{
public:
    void operator()(Payload1284260 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj1284260
{
public:
    virtual void Function1284260(Payload1284260&& a_value);

    Target1284260 target;  // 08
};
