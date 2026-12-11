// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb727b0, Objb727b0::Functionb727b0, a_arg1, a_arg2, DataBb727b0, DataBb727b0::unk00, DataBb727b0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb727b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Objb727b0
{
public:
    void Functionb727b0(void* a_arg1, DataBb727b0* a_arg2) const;
};
