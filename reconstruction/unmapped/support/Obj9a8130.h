// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9a8130, Obj9a8130::Function9a8130, g_unk9a8130_0, value, PtrA9a8130, PtrA9a8130::unk00, PtrA9a8130::unk08, PtrA9a8130::unk10, PtrA9a8130::unk11: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9a8130
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
};

extern PtrA9a8130* g_unk9a8130_0;

// A partial view of the class that owns the function.
class Obj9a8130
{
public:
    PtrA9a8130* Function9a8130() const;
};
