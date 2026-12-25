// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4fef0, Objb4fef0::Functionb4fef0, a_arg1, a_arg2, DataBb4fef0, DataBb4fef0::unk00, DataBb4fef0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb4fef0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Objb4fef0
{
public:
    void Functionb4fef0(void* a_arg1, DataBb4fef0* a_arg2) const;
};
