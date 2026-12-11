// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb775a0, Objb775a0::Functionb775a0, a_arg1, a_arg2, DataBb775a0, DataBb775a0::unk00, DataBb775a0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb775a0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Objb775a0
{
public:
    void Functionb775a0(void* a_arg1, DataBb775a0* a_arg2) const;
};
