// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0xd6d620 (same compiled shape).
// SPDX-License-Identifier: CC0-1.0
// 0xdf6770 Vecdf6770::SetSize
// CI hash: 0xdf6770 ?SetSize@Vecdf6770@@QEAAX_K@Z
// Adapted bodies: none.
#include "Vecdf6770.h"

// Shrinks the block once the size falls below half the capacity and grows it by a quarter when full.
void Vecdf6770::SetSize(std::size_t a_size)
{
    if (a_size < size) {
        if (a_size < (capacity >> 1)) {
            Allocatordf6770::Reallocate(this, a_size);
        }
    } else if (a_size >= capacity) {
        Allocatordf6770::Reallocate(this, a_size + (a_size >> 2));
    }
    size = a_size;
}
