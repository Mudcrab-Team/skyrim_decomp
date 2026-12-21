// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1328840 (unmapped/support/Obj1328840): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Obj1442360, Base1442360, Part1442360, Holder1442360, part, holder, data, release, unk23038, unk23040: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The base class; its destructor is a separate function. Its members are not known and
// are not declared here.
class Base1442360
{
public:
    Base1442360();
    virtual ~Base1442360();  // 00
};

// A member with its own out-of-line destructor.
class Part1442360
{
public:
    Part1442360();
    ~Part1442360();

    std::uint8_t unk0000[4208];  // 0000
};

static_assert(sizeof(Part1442360) == 0x1070, "Part1442360 size");

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1442360
{
public:
    using Release = void (*)(void*);

    ~Holder1442360()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1442360) == 0x10, "Holder1442360 size");

class Obj1442360 : public Base1442360
{
public:
    Obj1442360();
    ~Obj1442360() override;

    std::uint8_t  unk00008[139184];  // 00008
    Part1442360   part;      // 21FB8
    Holder1442360 holder;    // 23028
    std::uint64_t unk23038;  // 23038
    std::uint64_t unk23040[3];  // 23040
};

static_assert(sizeof(Obj1442360) == 0x23058, "Obj1442360 size");
