// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray19a910, BSScrapArray19a910::~BSScrapArray19a910: GUESS(low) STANDIN; the scratch array of BSTArray.h, for elements with a destructor
// Item19a910, Item19a910::unk000, Item19a910::unk108, Item19a910::unk110, Item19a910::~Item19a910: GUESS(low) STANDIN; the element type is not known
// ScrapArrayOwner_19a910, ScrapArrayOwner_19a910::items: GUESS(low) STANDIN; the owner is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTArray.h"

// An element; it lets go of a pointer it does not own.
struct Item19a910
{
    ~Item19a910()
    {
        if (unk108) {
            unk108 = nullptr;
        }
    }

    std::uint8_t  unk000[0x108];  // 000
    void*         unk108;         // 108
    std::uint64_t unk110;         // 110
};
static_assert(offsetof(Item19a910, unk108) == 0x108, "Item19a910::unk108 offset");
static_assert(sizeof(Item19a910) == 0x118, "Item19a910 size");

template <class T>
class BSScrapArray19a910 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys the elements and gives the block back.
    ~BSScrapArray19a910()
    {
        if (data) {
            T* const            elements = static_cast<T*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                elements[i].~T();
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray19a910<Item19a910>) == 0x20, "BSScrapArray size");

// A class around the array. The compared destructor is not the one of the array itself, which would end in a jump to the
// destructor of its base.
class ScrapArrayOwner_19a910
{
public:
    ~ScrapArrayOwner_19a910();

    BSScrapArray19a910<Item19a910> items;  // 00
};
