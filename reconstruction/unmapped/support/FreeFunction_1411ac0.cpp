// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1411ac0 Function1411ac0
#include "FreeFunction_1411ac0.h"

// Reserves room in the vector, moves the inline items into it, then destroys the inline copies.
void Function1411ac0(ItemBuffer_1411ac0* a_buffer, std::size_t a_count)
{
    a_buffer->items.reserve(a_count);

    for (std::size_t i = 0; i < a_buffer->count; ++i) {
        a_buffer->items.emplace_back(a_buffer->inline_data()[i]);
    }
    for (std::size_t i = 0; i < a_buffer->count; ++i) {
        a_buffer->inline_data()[i].~Item_1411ac0();
    }
}
