// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe2f570 Ownere2f570::Functione2f570
// CI hash: 0xe2f570 ?Functione2f570@Ownere2f570@@QEAA_J_J0PEBMP6AHPEAXM@Z@Z
// Adapted bodies: Functione2f570 follows Ownere37fb0::Functione37fb0 (unmapped/support/Ownere37fb0_e37fb0.cpp), with another key type.
#include "Ownere2f570_e2f570.h"

// Halves the range of element pointers from index a_first up to but not including a_last: when the comparison for the
// middle element is non-zero the search goes on after it, otherwise before it. Returns the index where the range
// ends up.
std::int64_t Ownere2f570::Functione2f570(std::int64_t a_first, std::int64_t a_last, const float* a_key,
    CompareFunction a_compare)
{
    std::int64_t first = a_first;
    std::int64_t remaining = a_last - a_first;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        const std::int64_t middle = half + first;
        if (a_compare(elements00[middle], *a_key)) {
            first = middle + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
