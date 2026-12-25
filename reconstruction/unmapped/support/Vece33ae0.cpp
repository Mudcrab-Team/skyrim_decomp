// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0xd6d620 (same compiled shape).
// SPDX-License-Identifier: CC0-1.0
// 0xe33ae0 Vece33ae0::SetSize
// CI hash: 0xe33ae0 ?SetSize@Vece33ae0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Vece33ae0.h"

// Shrinks the block once the size falls below half the capacity and grows it by a quarter when full.
void Vece33ae0::SetSize(std::size_t a_size)
{
    if (a_size < size) {
        if (a_size < (capacity >> 1)) {
            Allocatore33ae0::Reallocate(this, a_size);
        }
    } else if (a_size >= capacity) {
        Allocatore33ae0::Reallocate(this, a_size + (a_size >> 2));
    }
    size = a_size;
}
