// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj12db260, Function12db260, unk08, Owner12db260, Item12db260, owner, link, Holder12db260, data, release, Registry12db260, Get12da3f0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12db260;

// What the holder points to; the function fills in two of its fields.
struct Item12db260
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x5f0];  // 80
    Owner12db260* owner;        // 670
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12db260
{
public:
    using Release = void (*)(void*);

    Holder12db260(Holder12db260&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12db260()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12db260* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12db260
{
public:
    explicit Registry12db260(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12db260&& a_item);

    void* ptr;  // 00
};

Registry12db260 Get12da3f0();

class Obj12db260
{
public:
    explicit Obj12db260(Owner12db260* a_owner);
    virtual ~Obj12db260();  // 00

    static Obj12db260 Function12db260(Owner12db260* a_owner, Holder12db260&& a_item);

    std::uint64_t unk08;  // 08
};
