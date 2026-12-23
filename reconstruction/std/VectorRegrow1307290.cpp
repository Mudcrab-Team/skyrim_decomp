// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1307290 VectorRegrow1307290::Regrow
// CI hash: 0x1307290 ?Regrow@VectorRegrow1307290@@QEAAX_K@Z
// Adapted bodies: none.
#include "VectorRegrow1307290.h"

// Gets the new storage, moves the pointers across and swaps it in; a throwing move frees it.
void VectorRegrow1307290::Regrow(std::size_t a_capacity)
{
    const std::size_t size = static_cast<std::size_t>(last - first);
    Pointer* storage = static_cast<Pointer*>(g_allocator3356368.acquire(a_capacity * sizeof(Pointer)));
    try {
        Pointer* moved = std::uninitialized_copy(std::make_move_iterator(first), std::make_move_iterator(last), storage);
        DestroyRange(moved, moved, this);
    } catch (...) {
        GetSource().Release(storage, a_capacity);
        throw;
    }
    ChangeArray(storage, size, a_capacity);
}
