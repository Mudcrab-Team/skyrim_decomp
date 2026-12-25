// Source exposure: mixed (the pinned image listing; through SharedText_14a7fa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapStorage, data, unk08, capacity, size, ScrapArray, ProfileEntry, unk00, first, second, third, items: GUESS(low); offsets and sizes are from the listing
// ArraySize: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "SharedText_14a7fa0.h"

struct HeapStorage
{
    HeapStorage() : data(nullptr), unk08(nullptr), capacity(0) {}

    void*         data;      // 00
    void*         unk08;     // 08
    std::uint32_t capacity;  // 10
};
struct ArraySize
{
    ArraySize();   // callee at 0xce0970
    ~ArraySize();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};
struct ScrapArray : HeapStorage, ArraySize
{
    ScrapArray() {}
};
struct ProfileEntry
{
    ProfileEntry();

    std::uint32_t unk00;  // 00
    SharedText first;     // 08
    SharedText second;    // 10
    SharedText third;     // 18
    ScrapArray    items;  // 20
};
