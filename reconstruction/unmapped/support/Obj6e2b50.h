// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e2b50, Obj6e2b50::Function6e2b50, Obj6e2b50::unk00, Obj6e2b50::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj6e2b50
{
public:
    std::uint32_t Function6e2b50();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
