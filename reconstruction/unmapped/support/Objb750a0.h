// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb750a0, Objb750a0::Functionb750a0, a_arg1, a_arg2, DataBb750a0, DataBb750a0::unk00, DataBb750a0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb750a0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Objb750a0
{
public:
    void Functionb750a0(void* a_arg1, DataBb750a0* a_arg2) const;
};
