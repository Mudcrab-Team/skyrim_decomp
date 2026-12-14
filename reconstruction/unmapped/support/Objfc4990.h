// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfc4990, Objfc4990::Functionfc4990, a_arg1, a_arg2, DataBfc4990, DataBfc4990::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBfc4990
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objfc4990
{
public:
    void Functionfc4990(std::uint64_t a_arg1, DataBfc4990* a_arg2) const;
};
