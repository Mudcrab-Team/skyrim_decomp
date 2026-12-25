// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1482fb0 TwoPartBuffer1482fb0::EraseFirst
// CI hash: 0x1482fb0 ?EraseFirst@TwoPartBuffer1482fb0@@QEAAX_K@Z
// 0x1483020 TwoPartBuffer1482fb0::EraseSecond
// CI hash: 0x1483020 ?EraseSecond@TwoPartBuffer1482fb0@@QEAAX_K@Z
// Adapted bodies: none.
#include "TwoPartBuffer1482fb0.h"

#include <cstring>

// Removes a_count bytes from the start of a range of a_size bytes; what is left of the range moves down.
// It may be used on a range that ends up empty, as the first part does when the second one is empty.
static inline void RemoveFront(std::uint8_t* a_bytes, std::size_t a_count, std::size_t a_size)
{
    if (a_size - a_count != 0) {
        std::memmove(a_bytes, a_bytes + a_count, a_size - a_count);
    }
}

// Removes a_count bytes from the start of the first part. Whatever is left of it moves down together with the second part.
void TwoPartBuffer1482fb0::EraseFirst(std::size_t a_count)
{
    if (a_count < firstSize || secondSize > 0) {
        RemoveFront(GetData(), a_count, firstSize + secondSize);
    }
    firstSize -= a_count;
}

// Removes a_count bytes from the start of the second part.
void TwoPartBuffer1482fb0::EraseSecond(std::size_t a_count)
{
    if (a_count < secondSize) {
        RemoveFront(GetData() + firstSize, a_count, secondSize);
    }
    secondSize -= a_count;
}
