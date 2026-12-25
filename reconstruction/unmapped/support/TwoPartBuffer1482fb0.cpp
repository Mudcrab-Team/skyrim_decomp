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

// Moves bytes within a buffer; an empty range is skipped.
static inline void MoveBytes(std::uint8_t* a_to, const std::uint8_t* a_from, std::size_t a_size)
{
    if (a_size != 0) {
        std::memmove(a_to, a_from, a_size);
    }
}

// Removes a_count bytes from the start of the first part. Whatever is left of it moves down together with the second part.
void TwoPartBuffer1482fb0::EraseFirst(std::size_t a_count)
{
    if (a_count < firstSize || secondSize > 0) {
        std::uint8_t* const bytes = GetData();
        if (firstSize + secondSize - a_count != 0) {
            std::memmove(bytes, bytes + a_count, firstSize + secondSize - a_count);
        }
    }
    firstSize -= a_count;
}

// Removes a_count bytes from the start of the second part.
void TwoPartBuffer1482fb0::EraseSecond(std::size_t a_count)
{
    if (a_count < secondSize) {
        std::uint8_t* const second = GetData() + firstSize;
        MoveBytes(second, second + a_count, secondSize - a_count);
    }
    secondSize -= a_count;
}
