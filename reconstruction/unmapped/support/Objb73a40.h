// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb73a40, Objb73a40::Functionb73a40, a_arg1, a_arg2, DataBb73a40, DataBb73a40::unk00, DataBb73a40::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb73a40
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Objb73a40
{
public:
    void Functionb73a40(void* a_arg1, DataBb73a40* a_arg2) const;
};
