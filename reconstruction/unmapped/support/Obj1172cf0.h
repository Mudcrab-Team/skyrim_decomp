// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1172cf0, Obj1172cf0::Function1172cf0, Obj1172cf0::unk00, Obj1172cf0::unk04, Obj1172cf0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1172cf0
{
public:
    std::uint32_t Function1172cf0();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};
