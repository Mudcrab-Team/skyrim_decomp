// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb77c60, Objb77c60::Functionb77c60, a_arg1, a_arg2, DataBb77c60, DataBb77c60::unk00, DataBb77c60::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBb77c60
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A partial view of the class that owns the function.
class Objb77c60
{
public:
    void Functionb77c60(void* a_arg1, DataBb77c60* a_arg2) const;
};
