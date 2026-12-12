// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj85d1f0, Obj85d1f0::Function85d1f0, Callee854fa0, a_arg1, Obj85d1f0::unk00, Obj85d1f0::unk08, Obj85d1f0::unk10, Obj85d1f0::unk18, Obj85d1f0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only

// A partial view of the class that owns the function.
class Obj85d1f0
{
public:
    void Function85d1f0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
