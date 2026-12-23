// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3e6510, Function3e6510, a_index, a_value, unk00, unk270: GUESS(low) STANDIN; original owner is unknown; the length of the array is a guess
#pragma once
#include <cstdint>

class Obj3e6510
{
public:
    void Function3e6510(std::int32_t a_index, void* a_value);

    std::uint64_t unk00[78];  // 00; not used here
    void* unk270[2];  // 270
};
