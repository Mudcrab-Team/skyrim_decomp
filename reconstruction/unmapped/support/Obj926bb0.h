// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj926bb0, Obj926bb0::Function926bb0, g_unk926bb0_0, Callee93e1c0, Callee93ddd0, a_arg1, Obj926bb0::unk00, Obj926bb0::unk08, Obj926bb0::unk10, Obj926bb0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk926bb0_0;

void Callee93e1c0(std::uint64_t);  // callee at 0x93e1c0, declared only
void Callee93ddd0(std::uint64_t, void*);  // callee at 0x93ddd0, declared only

// A partial view of the class that owns the function.
class Obj926bb0
{
public:
    void Function926bb0(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};
