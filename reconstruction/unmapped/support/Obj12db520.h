// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj12db520, Function12db520, unk08, Owner12db520, Item12db520, owner, link, Holder12db520, data, release, Registry12db520, Get12da3f0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12db520;

// What the holder points to; the function fills in two of its fields.
struct Item12db520
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x8];  // 80
    Owner12db520* owner;        // 88
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12db520
{
public:
    using Release = void (*)(void*);

    Holder12db520(Holder12db520&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12db520()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12db520* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12db520
{
public:
    explicit Registry12db520(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12db520&& a_item);

    void* ptr;  // 00
};

Registry12db520 Get12da3f0();

class Obj12db520
{
public:
    explicit Obj12db520(Owner12db520* a_owner);
    virtual ~Obj12db520();  // 00

    static Obj12db520 Function12db520(Owner12db520* a_owner, Holder12db520&& a_item);

    std::uint64_t unk08;  // 08
};
