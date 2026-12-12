// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0xd6d620 (same compiled shape).
// SPDX-License-Identifier: CC0-1.0
// 0xe67f50 Vece67f50::SetSize
// CI hash: 0xe67f50 ?SetSize@Vece67f50@@QEAAX_K@Z
// Adapted bodies: none.
#include "Vece67f50.h"

// Shrinks the block once the size falls below half the capacity and grows it by a quarter when full.
void Vece67f50::SetSize(std::size_t a_size)
{
    if (a_size < size) {
        if (a_size < (capacity >> 1)) {
            Allocatore67f50::Reallocate(this, a_size);
        }
    } else if (a_size >= capacity) {
        Allocatore67f50::Reallocate(this, a_size + (a_size >> 2));
    }
    size = a_size;
}
