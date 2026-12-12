// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9ad820, Obj9ad820::Function9ad820, g_unk9ad820_0, Callee990200, Obj9ad820::unk00, Obj9ad820::unk08, Obj9ad820::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk9ad820_0;

void Callee990200(std::uint64_t, std::uint32_t);  // callee at 0x990200, declared only

// A partial view of the class that owns the function.
class Obj9ad820
{
public:
    void Function9ad820();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
