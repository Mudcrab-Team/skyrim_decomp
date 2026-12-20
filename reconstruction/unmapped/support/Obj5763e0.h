// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5763e0, Obj5763e0::Function5763e0, g_unk5763e0_0, value, Obj5763e0::unk00, Obj5763e0::unk08, Obj5763e0::unk10, Obj5763e0::unk18, Obj5763e0::unk1C, Obj5763e0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t g_unk5763e0_0;

// A partial view of the class that owns the function.
class Obj5763e0
{
public:
    std::uint32_t Function5763e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
