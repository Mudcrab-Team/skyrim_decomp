// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and type names in the pinned image through the included FixedVector_1404890.h and StdAllocator.h).
// Code origin: adapted from MovableVector1390360 of the merged unmapped/support/TextRecord13fb1e0.h, whose move is written here over the merged FixedVector of unmapped/support/FixedVector_1404890.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the move and the move assignment, from MovableVector1390360 of unmapped/support/TextRecord13fb1e0.h (this project, CC0-1.0)
// MovableList13fb6b0: GUESS(low) STANDIN; the merged FixedVector has no move, and this adds one
// T, N, a_other, i: GUESS(low)
// bnet::impl::FixedVector, heap, count, local, clear: from FixedVector_1404890.h, labelled there
// bnet::impl::StdAllocator: from StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <utility>

#include "FixedVector_1404890.h"
#include "StdAllocator.h"

// The library's list, which keeps up to N items in place and more than that in a heap block, with a move.
template <class T, std::size_t N>
class MovableList13fb6b0 : public bnet::impl::FixedVector<T, N, 1, 1, bnet::impl::StdAllocator<T>>
{
public:
    // Takes the items of a_other and leaves it empty.
    // noexcept: the exception data of 0x13f9c80, 0x13f9ed0 and 0x13f9db0, which move one list each, has a terminate state over the calls made here.
    MovableList13fb6b0(MovableList13fb6b0&& a_other) noexcept
    {
        *this = std::move(a_other);
    }

    // Destroys the items held so far, then moves the ones a_other keeps in place, with the allocator's own step for making an item,
    // or takes over its heap block.
    MovableList13fb6b0& operator=(MovableList13fb6b0&& a_other)
    {
        this->clear();
        if (a_other.heap.empty())
        {
            for (std::size_t i = 0; i < a_other.count; ++i)
            {
                this->heap.get_allocator().construct(&this->local()[i], std::move(a_other.local()[i]));
            }
            this->count = a_other.count;
            a_other.clear();
        }
        else
        {
            this->heap = std::move(a_other.heap);
            this->count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }
};
