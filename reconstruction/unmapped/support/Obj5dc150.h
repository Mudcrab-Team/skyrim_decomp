// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5dc150, Obj5dc150::Function5dc150, g_unk5dc150_0, Obj5dc150::unk00, Obj5dc150::unk08, Obj5dc150::unk10, Obj5dc150::unk18, Obj5dc150::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk5dc150_0;

// A partial view of the class that owns the function.
class Obj5dc150
{
public:
    bool Function5dc150() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
