// Source exposure: mixed (the pinned image listing; through GRefCountImpl.h and BSTArrayBase_86e2a0.h, the sources those headers name).
// Code origin: adapted from this project's reconstruction of 0x202aa0 (bscore/NiPointerArray_202aa0).
// SPDX-License-Identifier: CC0-1.0
// GRefCountImpl: named by the included header
// NoBase116dac0, RefHolder116dac0, object, RefElementArray, ::RemoveRange, ::Clear, ::items, ::capacity, ::unk0C, ::count, RefObject116dac0: GUESS(low)
// GRefCountImpl, Release: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// BSTArrayBase, RemoveElements, _size: from bscore/BSTArrayBase_86e2a0.h, labelled there
// a_first, a_removed, i, item, size: GUESS(low) STANDIN; placeholder names
#pragma once

#include "../thirdparty/scaleform/GRefCountImpl.h"
#include "BSTArrayBase_86e2a0.h"
#include <cstdint>

// Empty base for an array that carries nothing before its elements.
struct NoBase116dac0
{
};

// Holds one reference to a counted object.
struct RefHolder116dac0
{
    // Gives the held reference back.
    ~RefHolder116dac0()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountImpl* object;  // 00
};

// An array that releases the reference of each element it drops.
template <class Element, class Base>
class RefElementArray : public Base
{
public:
    // Releases a run of elements and closes the gap they leave.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed)
    {
        if (a_removed == count._size) {
            Clear();
        } else {
            Element* item = items + a_first;
            for (std::uint32_t i = 0; i < a_removed; ++i) {
                item->~Element();
                ++item;
            }
            count.RemoveElements(items, a_first, a_first + a_removed, count._size - a_first - a_removed, sizeof(Element));
            count._size -= a_removed;
        }
    }

    // Releases every element and leaves the array empty.
    void Clear()
    {
        if (items) {
            const std::uint32_t size = count._size;
            Element*            item = items;
            for (std::uint32_t i = 0; i < size; ++i) {
                item->~Element();
                ++item;
            }
            count._size = 0;
        }
    }

    Element*      items;     // first element
    std::uint32_t capacity;
    std::uint32_t unk0C;
    BSTArrayBase  count;
};

using RefObject116dac0 = RefElementArray<RefHolder116dac0, NoBase116dac0>;
static_assert(sizeof(RefObject116dac0) == 0x18, "RefElementArray size");
