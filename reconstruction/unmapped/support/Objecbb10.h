// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecbb10, Objecbb10::Functionecbb10, a_arg1, a_arg2, a_arg3, DataCecbb10, DataCecbb10::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataCecbb10
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objecbb10
{
public:
    std::uint32_t Functionecbb10(void* a_arg1, void* a_arg2, DataCecbb10* a_arg3) const;
};
