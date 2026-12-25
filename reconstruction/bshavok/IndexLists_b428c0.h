// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IndexLists, AddFace, unk00, indices, counts: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

class IndexLists
{
public:
    void AddFace(const std::uint16_t* a_indices, std::int32_t a_count);

    std::uint8_t           unk00[0x10];  // 00
    hkArray<std::uint16_t> indices;      // 10
    hkArray<std::uint8_t>  counts;       // 20
};
