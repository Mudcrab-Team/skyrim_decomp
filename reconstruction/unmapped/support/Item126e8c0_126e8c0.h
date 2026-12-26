// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Item126e8c0, Item126e8c0::~Item126e8c0, PlainVector126e8c0, PlainVector126e8c0::~PlainVector126e8c0, Vector126e8c0, Vector126e8c0::~Vector126e8c0, Element12650a0, DestroyRange, Release126e8c0, a_first, a_last, a_block, first, last, end, vector00, vector18, vector30, vector70, vectorC0: GUESS(low)
// unk00, unk48, unk88, unkD8: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Allocator3356368.h"

// Gives memory back through the hooks.
inline void Release126e8c0(void* a_block)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}

// A vector whose elements need no destruction.
struct PlainVector126e8c0
{
    ~PlainVector126e8c0()
    {
        if (first) {
            Release126e8c0(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(PlainVector126e8c0) == 0x18, "PlainVector126e8c0 size");

// The element of the vectors that destroy theirs; it is 0x8D8 bytes long.
struct Element12650a0
{
    std::uint8_t unk00[0x8D8];  // 00
};

// A vector whose elements are destroyed by a function of their own.
struct Vector126e8c0
{
    ~Vector126e8c0()
    {
        if (first) {
            DestroyRange(first, last, *this);
            Release126e8c0(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    static void DestroyRange(Element12650a0* a_first, Element12650a0* a_last, Vector126e8c0& a_vector);  // callee at 0x12650a0

    Element12650a0* first;  // 00
    Element12650a0* last;   // 08
    Element12650a0* end;    // 10
};
static_assert(sizeof(Vector126e8c0) == 0x18, "Vector126e8c0 size");

// 0x108 bytes. Another view of it is Item108 in HookedVector_12735a0.h, whose destructor is this function.
struct Item126e8c0
{
    ~Item126e8c0();

    Vector126e8c0      vector00;     // 00
    Vector126e8c0      vector18;     // 18
    PlainVector126e8c0 vector30;     // 30
    std::uint8_t       unk48[0x28];  // 48
    PlainVector126e8c0 vector70;     // 70
    std::uint8_t       unk88[0x38];  // 88
    PlainVector126e8c0 vectorC0;     // C0
    std::uint8_t       unkD8[0x30];  // D8
};
static_assert(offsetof(Item126e8c0, vectorC0) == 0xC0, "vectorC0 offset");
static_assert(sizeof(Item126e8c0) == 0x108, "the distance between two items");
