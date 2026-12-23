// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VectorRegrow1307290, Item1307290, Pointer, Regrow, DestroyRange, ChangeArray, Release, Source, GetSource, first, last, end: GUESS(low) STANDIN; a vector of shared pointers whose memory comes from the shared hook
// a_first, a_last, a_owner, a_storage, a_size, a_capacity, a_count: GUESS(low) STANDIN
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the included header, which labels them
#pragma once

#include <cstddef>
#include <memory>

#include "../unmapped/support/Allocator3356368.h"

// The object the pointers own; only its address is used.
struct Item1307290;

// The three pointers of a vector of shared pointers.
class VectorRegrow1307290
{
public:
    using Pointer = std::shared_ptr<Item1307290>;

    // Moves the elements into new storage of a_capacity slots.
    void Regrow(std::size_t a_capacity);

    // Not reconstructed here: destroys a range of pointers.
    // noexcept: the compiled caller records no unwind state for this call.
    static void DestroyRange(Pointer* a_first, Pointer* a_last, VectorRegrow1307290* a_owner) noexcept;

    // Not reconstructed here: destroys the old elements and takes over the new storage.
    void ChangeArray(Pointer* a_storage, std::size_t a_size, std::size_t a_capacity);

    // The part that hands storage back.
    // No data members: partial view of Source.
    struct Source
    {
        // Not reconstructed here: hands storage back.
        void Release(Pointer* a_storage, std::size_t a_count);
    };

    // Not reconstructed here: that part of this vector.
    // noexcept: the handler's unwind map starts only at the call after this one.
    Source& GetSource() noexcept;

    Pointer* first;  // 00
    Pointer* last;   // 08
    Pointer* end;    // 10
};
