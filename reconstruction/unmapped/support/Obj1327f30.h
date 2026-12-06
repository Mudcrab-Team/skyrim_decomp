// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj1327f30, Function1327f30, unk08, Owner1327f30, Item1327f30, owner, link, Holder1327f30, data, release, Registry1327f30, Get12da3f0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner1327f30;

// What the holder points to; the function fills in two of its fields.
struct Item1327f30
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x218];  // 80
    Owner1327f30* owner;        // 298
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder1327f30
{
public:
    using Release = void (*)(void*);

    Holder1327f30(Holder1327f30&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1327f30()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item1327f30* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry1327f30
{
public:
    explicit Registry1327f30(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder1327f30&& a_item);

    void* ptr;  // 00
};

Registry1327f30 Get12da3f0();

class Obj1327f30
{
public:
    explicit Obj1327f30(Owner1327f30* a_owner);
    virtual ~Obj1327f30();  // 00

    static Obj1327f30 Function1327f30(Owner1327f30* a_owner, Holder1327f30&& a_item);

    std::uint64_t unk08;  // 08
};
