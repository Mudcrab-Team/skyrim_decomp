// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0xd6d620 (same compiled shape).
// SPDX-License-Identifier: CC0-1.0
// 0x118f960 Vec118f960::SetSize
// CI hash: 0x118f960 ?SetSize@Vec118f960@@QEAAX_K@Z
// Adapted bodies: none.
#include "Vec118f960.h"

// Shrinks the block once the size falls below half the capacity and grows it by a quarter when full.
void Vec118f960::SetSize(std::size_t a_size)
{
    if (a_size < size) {
        if (a_size < (capacity >> 1)) {
            Allocator118f960::Reallocate(this, a_size);
        }
    } else if (a_size >= capacity) {
        Allocator118f960::Reallocate(this, a_size + (a_size >> 2));
    }
    size = a_size;
}
