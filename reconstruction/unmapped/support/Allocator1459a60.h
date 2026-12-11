// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator1459a60, Allocator1459a60::Destroy, Allocator1459a60::DestroyRange1459a60, a_element, a_first, a_last: GUESS(low) STANDIN; the container and element types are not identified, only the element size (0x50) and the destructor (0x1458850) the element runs
#pragma once

#include <cstdint>

#include "Buffer1458850.h"


// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator1459a60
{
public:
    // Destroys one element in place, if there is one.
    static void Destroy(Buffer1458850* a_element)
    {
        if (a_element) {
            a_element->~Buffer1458850();
        }
    }

    // Destroys every element of [a_first, a_last).
    void DestroyRange1459a60(Buffer1458850* a_first, Buffer1458850* a_last);
};
